
undefined4 __thiscall ReturnSlot_Mix802700_ModCount20(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  uVar3 = param_2[1];
  uVar6 = uVar3 >> 0x10 & 0xff;
  uVar1 = uVar3 >> 8 & 0xff;
  iVar5 = (uVar3 >> 0x18) - 4;
  uVar4 = uVar6 - 0xc;
  if (iVar5 < 0) {
    iVar5 = (uVar3 >> 0x18) + 0xb8;
  }
  uVar2 = uVar1 - 0x18;
  if ((int)uVar4 < 0) {
    uVar4 = uVar6 + 200;
  }
  uVar6 = (uVar3 & 0xff) - 0x1c;
  if ((int)uVar2 < 0) {
    uVar2 = uVar1 + 0xd4;
  }
  if ((int)uVar6 < 0) {
    uVar6 = (uVar3 & 0xff) + 0xd8;
  }
  uVar3 = *param_2 +
          ((*(uint *)(&DAT_00802700 + uVar2) >> 0x1d | *(uint *)(&DAT_00802700 + uVar2) << 3) ^
           (*(uint *)(&DAT_00802700 + uVar4) >> 0x1e | *(uint *)(&DAT_00802700 + uVar4) << 2) ^
           *(uint *)(&DAT_00802700 + uVar6) ^
          (*(uint *)(&DAT_00802700 + iVar5) >> 0x1f | *(uint *)(&DAT_00802700 + iVar5) * 2));
  param_2[1] = ((iVar5 << 8 | uVar4) << 8 | uVar2) << 8 | uVar6;
  *param_2 = uVar3;
  return *(undefined4 *)(*(int *)(param_1 + 0x24) + (uVar3 % *(uint *)(param_1 + 0x20)) * 4);
}

