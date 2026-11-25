
void DBCache_ClearIfFlag0(void)

{
  if (DAT_00c0e38d == '\0') {
    CreatureCache_ClearRecords();
  }
  if (DAT_00c0e351 == '\0') {
    GameObjectCache_ClearRecords();
  }
  if (DAT_00c0e2d9 == '\0') {
    ItemCache_ClearRecords();
  }
  if (DAT_00c0e315 == '\0') {
    ItemNameCache_ClearRecords();
  }
  if (DAT_00c0e29d == '\0') {
    NPCCache_ClearRecords();
  }
  if (DAT_00c0e261 == '\0') {
    NameCache_ClearRecords();
  }
  if (DAT_00c0e225 == '\0') {
    GuildCache_ClearRecords();
  }
  if (DAT_00c0e1e9 == '\0') {
    QuestCache_ClearRecords();
  }
  if (DAT_00c0e1ad == '\0') {
    PageTextCache_ClearRecords();
  }
  if (DAT_00c0e171 == '\0') {
    PetNameCache_ClearRecords();
  }
  if (DAT_00c0e135 == '\0') {
    PetitionCache_ClearRecords();
  }
  if (DAT_00c0e0f9 == '\0') {
    ItemTextCache_ClearRecords();
  }
  if (DAT_00c0e0bd == '\0') {
    WowCache_ClearRecords();
    return;
  }
  return;
}

