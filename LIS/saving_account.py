from withdrwable_account import WithDrwable_Account

class SavingAccount(WithDrwable_Account):
    def __init__(self, balance):
        super().__init__(balance)

    def deposit(self, amount):
        self.balance += amount
        print(f"Current balance is {self.balance}")

    def withdraw(self, amount):
        if self.balance < amount:
            print("Account balance is low")

        else:
            self.balance -= amount
            print(f"Available balance is = {self.balance}")