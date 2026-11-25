
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RealmCategory_FreeGlobalArray(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00b41f78 != 0) {
    do {
      iVar1 = *(int *)(DAT_00b41f7c + uVar2 * 4);
      if (*(int *)(iVar1 + 0x10) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(iVar1 + 0x10),s__I_00832e00,0xfffffffe,0);
      }
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      iVar1 = *(int *)(DAT_00b41f7c + uVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x10) != 0) {
          SMem3_FreeLockedAlways1(*(int *)(iVar1 + 0x10),s__I_00832e00,0xfffffffe,0);
        }
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b41f78);
  }
  if (DAT_00b41f7c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b41f7c,s__PAURealmCategory___00837fb4,0xfffffffe,0);
  }
  _DAT_00b41f74 = 0;
  DAT_00b41f78 = 0;
  DAT_00b41f7c = 0;
  return;
}

