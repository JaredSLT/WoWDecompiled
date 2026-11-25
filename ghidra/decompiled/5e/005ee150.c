
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall SpellRow_AmountClampOrZero(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  
  if ((((int)param_2 < 0) || (DAT_00c0d78c < (int)param_2)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 0x48);
  if (((-1 < iVar2) && (iVar2 <= DAT_00c0d87c)) &&
     (iVar2 = *(int *)(DAT_00c0d878 + iVar2 * 4), iVar2 != 0)) {
    uVar4 = (**(code **)(*param_1 + 0xa8))(param_2);
    param_2 = (uVar4 / 5 - *(int *)(iVar1 + 0x70)) * *(int *)(iVar2 + 8) + *(int *)(iVar2 + 4);
    if ((int)param_2 < (int)*(uint *)(iVar2 + 0xc)) {
      param_2 = *(uint *)(iVar2 + 0xc);
    }
    lVar3 = *(longlong *)param_1[2];
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == lVar3) {
      GetSpellModifiers_ScaleIntDiv100(10);
    }
    if ((((*(byte *)(iVar1 + 0x18) & 0x30) == 0) && (0 < (int)param_2)) &&
       (_DAT_008029d4 <= ABS(*(float *)(param_1[0x44] + 0x22c) - _DAT_007ff9d8))) {
      param_2 = (uint)ROUND(*(float *)(param_1[0x44] + 0x22c) * (float)(int)param_2);
    }
    if ((*(byte *)(iVar1 + 0x18) & 2) != 0) {
      param_2 = param_2 + 500;
    }
    return ((int)param_2 < 1) - 1 & param_2;
  }
  return 0;
}

