
void RegisterAtexit_AfterZero_QuestInfo(void)

{
  Crt_AtexitMapOnexitResult(QuestInfo_FreeTable);
  return;
}

