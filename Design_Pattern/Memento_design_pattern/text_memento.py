class TextMemento:
    def __init__(self, text):
        self.__save_text = text

    def get_save_text(self) -> str:
        return self.__save_text