def answer(text: str) -> str:
    text = text.lower().strip()

    if "lamp" in text and "on" in text:
        return "COMMAND:LED_ON"
    if "lamp" in text and "off" in text:
        return "COMMAND:LED_OFF"
    if "study" in text or "pomodoro" in text:
        return "COMMAND:START_TIMER:25"
    if "hello" in text or "salam" in text:
        return "Hello maker. I am ready to build."

    return "I do not know that command yet. Teach me by editing local_brain.py."
