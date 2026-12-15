#include <godot_cpp/classes/node.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/godot.hpp>
#include <godot_cpp/variant/utility_functions.hpp>
using namespace godot;

class LearningDemo : public Node {
    GDCLASS(LearningDemo, Node)
protected:
    static void _bind_methods() {
        ClassDB::bind_method(D_METHOD("clue_count"), &LearningDemo::clue_count);
    }
public:
    int clue_count() const { return 1; }
    void _ready() override { UtilityFunctions::print("C++ GDExtension loaded"); }
};
void initialize(ModuleInitializationLevel level) {
    if (level == MODULE_INITIALIZATION_LEVEL_SCENE) GDREGISTER_CLASS(LearningDemo);
}
void uninitialize(ModuleInitializationLevel level) { (void)level; }
extern "C" {
GDExtensionBool GDE_EXPORT learning_init(GDExtensionInterfaceGetProcAddress address,
    GDExtensionClassLibraryPtr library, GDExtensionInitialization *init) {
    GDExtensionBinding::InitObject object(address, library, init);
    object.register_initializer(initialize);
    object.register_terminator(uninitialize);
    object.set_minimum_library_initialization_level(MODULE_INITIALIZATION_LEVEL_SCENE);
    return object.init();
}
}
