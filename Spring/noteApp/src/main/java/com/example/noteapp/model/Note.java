package com.example.noteapp.model;

import java.time.LocalDateTime;
import java.util.Objects;
import jakarta.persistence.Entity;
import jakarta.persistence.Id;
import jakarta.persistence.GeneratedValue;
import jakarta.persistence.GenerationType;




@Entity
public class Note {

    @Id
    @GeneratedValue(strategy = GenerationType.IDENTITY)
    private Long id;

    private String title;
    private String description;
    private LocalDateTime createdAt;

    public Note() {
        this.createdAt = LocalDateTime.now();
    }

    public Note(String title, String description) {
        this();
        this.title = Objects.requireNonNull(title, "Title cannot be null");
        this.description = description; 
    }

    public Long getId() {
        return id;
    }

    public void setTitle(String tittle){
        this.title = tittle;
    }
    public void setDescription(String description){
        this.description = description;
    }
    public void setCreatedAt(LocalDateTime createdAt){
        this.createdAt = Objects.requireNonNull(createdAt, "Creation timestamp cannot be null");
    }
    public LocalDateTime getCreatedAt(){
        return createdAt;
    }
    public String getTitle(){
        return title;
    }
    public String getDescription(){
        return description;
    }

    @Override
    public String toString() {
        return "Note{" +
                "id=" + id +
                ", title='" + title + '\'' +
                ", description='" + description + '\'' +
                ", createdAt=" + createdAt +
                '}';
    }
}
