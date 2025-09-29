package com.example.noteapp.Controller;

import com.example.noteapp.Service.NoteService;
import com.example.noteapp.model.Note;

import org.springframework.http.HttpStatus;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;

import java.util.List;
import java.util.Optional;

@RestController
@RequestMapping("/notes")
public class NoteController {

    private final NoteService noteService;
    public NoteController(NoteService noteService) {
        this.noteService = noteService;
    }

    @GetMapping
    public List<Note> getAllNotes() {
        return noteService.getAllNotes();
    }

    @GetMapping("/{id}")
        public ResponseEntity<?> getNoteById(@PathVariable Long id) {
        Optional<Note> note = noteService.getNoteById(id);

        if (note.isPresent()) {
            return ResponseEntity.ok(note.get()); 
        } else {
            return ResponseEntity.status(HttpStatus.NOT_FOUND).body("Note not found with id: " + id); 
        }
    }    
    @PostMapping
    public Note createNote(@RequestBody Note note) {
        return noteService.createNote(note);
    }

    @PutMapping("/{id}")
    public ResponseEntity<Note> updateNote(@PathVariable Long id, @RequestBody Note note) {
        return noteService.updateNote(id, note)
                .map(ResponseEntity::ok)
                .orElse(ResponseEntity.notFound().build());
    }

    @DeleteMapping("/{id}")
    public ResponseEntity<Void> deleteNote(@PathVariable Long id) {
        noteService.deleteNoteById(id);
        return ResponseEntity.noContent().build();
    }
}

