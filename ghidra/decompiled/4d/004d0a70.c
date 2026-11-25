
void GuildInfo_ClearRoster(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  ClientServices_ClearConnIndexedSlots();
  uVar2 = DAT_00b72700;
  uVar3 = 0;
  if (DAT_00b72700 != 0) {
    do {
      iVar1 = *(int *)(DAT_00b72704 + uVar3 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      *(undefined4 *)(DAT_00b72704 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  DAT_00b72700 = 0;
  return;
}

