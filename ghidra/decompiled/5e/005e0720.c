
undefined4 __thiscall Unit_ApplyTabardViaGuildCopy(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_2 < 0) || (DAT_00c0dc14 < param_2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(DAT_00c0dc10 + param_2 * 4);
  }
  if ((*(int *)(param_1 + 0xd30) != 0) && (iVar2 != 0)) {
    CharComponent_MapEquipSlotToDisplay(0x12,param_2);
    if ((*(byte *)(iVar2 + 0x24) & 1) != 0) {
      cVar1 = GuildStats_CopyFiveFields(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],param_1
                           ,&local_14,&local_10,&local_c,&local_8,&param_2);
      if (cVar1 == '\0') {
        return 0;
      }
      CharComponent_LoadGuildTabardTextures(local_14,local_10,local_c,local_8,param_2);
    }
    return 1;
  }
  return 0;
}

