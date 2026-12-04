from email_service import EmailService
from sms_service import SMSService

class NotficationService:
    def __init__(self):
        self.email_service = EmailService()
        self.sms_service = SMSService()

    def sendEmail(self, message):
        self.email_service.send_email(message)

    def sendSMS(self, message):
        self.sms_service.send_sms(message)

ns = NotficationService()
ns.sendSMS("From SMS")
ns.sendEmail("From Email")