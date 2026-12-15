extends Area2D
signal collected
var nearby := false
var taken := false
func _ready() -> void:
	body_entered.connect(_entered)
	body_exited.connect(_exited)
func _entered(body: Node2D) -> void:
	if body is CharacterBody2D and not taken:
		nearby = true
		$Prompt.show()
func _exited(body: Node2D) -> void:
	if body is CharacterBody2D:
		nearby = false
		$Prompt.hide()
func _unhandled_input(event: InputEvent) -> void:
	if nearby and not taken and event.is_action_pressed("interact"):
		taken = true
		$Sprite2D.hide()
		$Prompt.hide()
		collected.emit()
