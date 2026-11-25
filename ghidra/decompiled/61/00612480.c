
uint __thiscall Unit_C_SpellFormAllowed(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  
  cVar1 = *(char *)(*(int *)(param_1 + 0x110) + 0x212);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 1 << (cVar1 - 1U & 0x1f);
  }
  if ((*(uint *)(param_2 + 0x30) & uVar2) != 0) {
    *param_3 = 0x3d;
    return uVar2 & 0xffffff00;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x110) + 0x212);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 1 << (cVar1 - 1U & 0x1f);
  }
  if ((uVar2 & *(uint *)(param_2 + 0x2c)) == 0) {
    uVar3 = Unit_C_ShapeshiftBit0Clear();
    uVar2 = (uint)uVar3;
    if ((char)uVar3 == '\0') {
      if ((*(uint *)(param_2 + 0x20) & 0x80000) != 0) goto LAB_00612526;
    }
    else if ((*(uint *)(param_2 + 0x18) & 0x10000) != 0) {
      *param_3 = 0x3d;
      return (uint)param_3 & 0xffffff00;
    }
    if ((int)((ulonglong)uVar3 >> 0x20) != 0) {
      *param_3 = 0x56;
      return uVar2 & 0xffffff00;
    }
  }
LAB_00612526:
  return CONCAT31((int3)(uVar2 >> 8),1);
}

