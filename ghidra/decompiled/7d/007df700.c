
undefined4 __fastcall CFF_Read4_Store30_38_34_3c_OrErr6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x198);
  uVar2 = 6;
  if (param_1 + 0x1cU <= *(uint *)(param_1 + 400)) {
    uVar2 = CFF_ParseNum_RealOrIntShift16();
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    uVar2 = CFF_ParseNum_RealOrIntShift16();
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    uVar2 = CFF_ParseNum_RealOrIntShift16();
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    uVar2 = CFF_ParseNum_RealOrIntShift16();
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

