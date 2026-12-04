class User:
    def __init__(self, name: str, age: int, email: str):
       self.name = name
       self.age = age
       self.email = email

    def get_user_info(self):
       print(f"This is {self.name} and my age is {self.age}")

    def is_adult(self) -> bool:
       return self.age > 18

    def save_to_database(self):
       print(f"{self.name} is getting saved to database")

    def delete_user_from_database(self):
       print(f"{self.name} is getting deleted from database")


u1 = User("Ankit", 27, "ankitgupta6564@gmail.com")

u1.get_user_info()