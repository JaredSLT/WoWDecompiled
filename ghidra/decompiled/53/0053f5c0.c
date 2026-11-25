
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Resistances_RebuildField10Index(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = DAT_00c0d688 + 1;
  if (uVar1 != DAT_00c0d528) {
    if (uVar1 == 0) {
      SMem3_FreeField8TagI();
      _DAT_00c0d524 = 0;
      DAT_00c0d52c = 0;
      DAT_00c0d528 = uVar1;
    }
    else {
      PtrVec_I_SetCapExact(uVar1);
      DAT_00c0d528 = uVar1;
    }
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      *(undefined4 *)(DAT_00c0d52c + uVar3 * 4) = 0;
      if (((-1 < (int)uVar3) && ((int)uVar3 <= DAT_00c0d688)) &&
         (iVar2 = *(int *)(DAT_00c0d684 + uVar3 * 4), iVar2 != 0)) {
        *(undefined4 *)(DAT_00c0d52c + uVar3 * 4) = *(undefined4 *)(iVar2 + 0x10);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}

