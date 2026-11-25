
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RealmList_RebuildCategoryRows(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_10;
  uint local_c;
  
  uVar2 = DAT_00c0dfb8;
  iVar4 = 0;
  uVar1 = 0;
  iVar5 = DAT_00c0dfb4;
  if (DAT_00c0dfb8 != 0) {
    do {
      if (((int)uVar1 < 0) || (iVar3 = iVar5, (int)DAT_00c0dfb8 <= (int)uVar1)) {
        iVar3 = 0;
      }
      if (*(int *)(iVar3 + 4) == DAT_00b41da4) {
        iVar4 = iVar4 + 1;
      }
      uVar1 = uVar1 + 1;
      iVar5 = iVar5 + 0x30;
    } while (uVar1 < DAT_00c0dfb8);
  }
  if (iVar4 != DAT_00b41f78) {
    if (iVar4 == 0) {
      RealmCategory_Destroy(0);
      _DAT_00b41f74 = 0;
      DAT_00b41f78 = 0;
      DAT_00b41f7c = 0;
    }
    else {
      RealmCategory_Resize(iVar4);
      DAT_00b41f78 = iVar4;
    }
  }
  local_c = 0;
  if (uVar2 != 0) {
    iVar5 = 0;
    local_10 = 0;
    do {
      if ((local_10 < 0) || ((int)DAT_00c0dfb8 <= (int)local_c)) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)(local_10 + DAT_00c0dfb4);
      }
      if (puVar6[1] == DAT_00b41da4) {
        iVar4 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_Glu_00837fc8,0x7e,0);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          *(undefined4 *)(iVar4 + 8) = 0;
          *(undefined4 *)(iVar4 + 0xc) = 0;
          *(undefined4 *)(iVar4 + 0x10) = 0;
          *(undefined4 *)(iVar4 + 0x14) = 0;
        }
        *(int *)(iVar5 + DAT_00b41f7c) = iVar4;
        **(undefined4 **)(iVar5 + DAT_00b41f7c) = *puVar6;
        *(undefined4 **)(*(int *)(iVar5 + DAT_00b41f7c) + 4) = puVar6;
        *(undefined4 *)(*(int *)(iVar5 + DAT_00b41f7c) + 0x18) = 0;
        iVar5 = iVar5 + 4;
      }
      local_c = local_c + 1;
      local_10 = local_10 + 0x30;
    } while (local_c < uVar2);
  }
  uVar2 = 0;
  do {
    (&DAT_00b41f40)[uVar2 * 2] = uVar2;
    (&DAT_00b41f44)[uVar2 * 2] = 0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}

