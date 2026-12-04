from nofication_service import NotificationService
from sms_service import SMSService
from email_service import EmailService

sms = SMSService()
ns = NotificationService(sms)
ns.send("from SMS")

email = EmailService()
ns = NotificationService(email)
ns.send("From Email")