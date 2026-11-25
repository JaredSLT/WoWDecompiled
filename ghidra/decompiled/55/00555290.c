
/* re-data.md: size stated next to this address */

undefined4 GuildStats_StoreOrRemoveQueryBody(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_2fc;
  char local_2f8;
  
  GuildCache_ReadQueryBody(param_2);
  if (local_2f8 != '\0') {
    GuildStats_StoreRecord(&local_2fc,local_2fc);
    return 1;
  }
  GuildStats_RemoveByIdSignal(local_2fc);
  return 1;
}

