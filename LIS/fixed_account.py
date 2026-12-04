from account import Account

class FixedAmount(Account):
    def __init__(self, balance):
        super().__init__(balance)

    def deposit(self, amount):
        self.balance += amount
        print(f"Now current amount in you FD Account = {self.balance}")