package com.example.noteapp.Repository;

import org.springframework.data.jpa.repository.JpaRepository;
import com.example.noteapp.model.Note;

public interface NoteRepository extends JpaRepository<Note, Long> {
}


