
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall Spell_c0d788_ScaleOrZero(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 in_EAX;
  uint uVar6;
  byte unaff_BL;
  byte *unaff_ESI;
  int *piVar5;
  
  bVar1 = *unaff_ESI;
  *unaff_ESI = *unaff_ESI + unaff_BL;
  cVar4 = -CARRY1(bVar1,unaff_BL);
  piVar5 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),cVar4);
  *(char *)piVar5 = (char)*piVar5 + cVar4;
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *piVar5 = (int)(*piVar5 + (int)piVar5);
  *(char *)param_1 = (char)*param_1 + cVar4;
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *param_1 = (int)(*param_1 + (int)piVar5);
  *(char *)piVar5 = (char)*piVar5 + cVar4;
  if ((((int)unaff_ESI < 0) || (DAT_00c0d78c < (int)unaff_ESI)) ||
     (iVar2 = *(int *)(DAT_00c0d788 + (int)unaff_ESI * 4), iVar2 == 0)) {
    return 0;
  }
  iVar3 = *(int *)(iVar2 + 0x48);
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0d87c)) &&
     (iVar3 = *(int *)(DAT_00c0d878 + iVar3 * 4), iVar3 != 0)) {
    uVar6 = (**(code **)(*param_1 + 0xa8))();
    uVar6 = (uVar6 / 5 - *(int *)(iVar2 + 0x70)) * *(int *)(iVar3 + 8) + *(int *)(iVar3 + 4);
    if ((int)uVar6 < (int)*(uint *)(iVar3 + 0xc)) {
      uVar6 = *(uint *)(iVar3 + 0xc);
    }
    if ((((*(byte *)(iVar2 + 0x18) & 0x30) == 0) && (0 < (int)uVar6)) &&
       (_DAT_008029d4 <= ABS(*(float *)(param_1[0x44] + 0x22c) - _DAT_007ff9d8))) {
      uVar6 = (uint)ROUND(*(float *)(param_1[0x44] + 0x22c) * (float)(int)uVar6);
    }
    if ((*(byte *)(iVar2 + 0x18) & 2) != 0) {
      uVar6 = 0x7fffffff;
    }
    return ((int)uVar6 < 1) - 1 & uVar6;
  }
  return 0;
}

