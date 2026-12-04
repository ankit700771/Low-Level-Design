from notification_channel import NotificationChannel

class SMSService(NotificationChannel):

    def send(self, messgae):
        print(f"SMS send = {messgae}")