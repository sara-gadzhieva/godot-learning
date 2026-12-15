extends Node2D
func _ready() -> void:
	$Note.collected.connect(_on_note_collected)
func _on_note_collected() -> void:
	$HUD/Status.text = "улик: 1/1"
