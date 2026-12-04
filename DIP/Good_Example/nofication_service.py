from notification_channel import NotificationChannel

class NotificationService:

    def __init__(self, channel: NotificationChannel):
        self.channel = channel

    def send(self, message):
        self.channel.send(message)