
void DBCache_FreeAllCallbacks(void)

{
  CreatureCache_FreeCallbacks();
  GameObjectCache_FreeCallbacks();
  ItemCache_FreeCallbacks();
  ItemNameCache_FreeCallbacks();
  NPCText_FreePendingCallbacks();
  NameCache_FreePendingCallbacks();
  GuildCache_FreePendingCallbacks();
  QuestCache_FreePendingCallbacks();
  PageText_FreePendingCallbacks();
  PetNameCache_FreePendingCallbacks();
  PetitionCache_FreePendingCallbacks();
  ItemTextCache_FreePendingCallbacks();
  return;
}

