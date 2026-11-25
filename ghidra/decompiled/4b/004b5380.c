
void Tutorial_ClearTimers(void)

{
  TutorialTimer_FreeAll();
  ClientServices_ClearConnIndexedSlots();
  return;
}

