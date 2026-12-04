from text_memento import TextMemento
from history import History
from text_editor import TextEditor


te = TextEditor()
history = History()
te.write("Hello")
te.write("  world")
history.save_history(te.save())
history.get_history()

print("----------------------")

te.write("Ankit")
te.write("  world")
history.save_history(te.save())
history.get_history()
print(te.get_text())
te.restore(history.undo())
history.get_history()
print(te.get_text())
