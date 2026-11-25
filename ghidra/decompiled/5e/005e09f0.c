
int __fastcall GuildStats_C_RecordPlus4(int param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(*(int *)(param_1 + 0xe68) + 0xc) != 0) {
    local_18 = **(undefined4 **)(param_1 + 8);
    local_14 = (*(undefined4 **)(param_1 + 8))[1];
    iVar1 = GuildStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 0xe68) + 0xc),&local_18,Player_C_OnGuildId,
                         param_1,0);
    if (iVar1 != 0) {
      return iVar1 + 4;
    }
  }
  return 0;
}

