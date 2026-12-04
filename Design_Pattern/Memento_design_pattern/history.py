from text_memento import TextMemento
from typing import List

class History:
    def __init__(self):
        self.__history: List[TextMemento] = []

    def save_history(self, tm: TextMemento) -> None:
        self.__history.append(tm)

    def get_history(self) -> None:
        for i in range(len(self.__history)):
            print(f"{i + 1} => {self.__history[i].get_save_text()}")

    def undo(self) -> TextMemento:
        if len(self.__history) > 0:
            self.__history.pop()
            if len(self.__history) == 0:
                return TextMemento("")
            else:
                return self.__history[-1]
        else:
            return TextMemento("")