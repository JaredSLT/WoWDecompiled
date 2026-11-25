
undefined4 __fastcall CFF_Read3_Store7c_80_84_OrErr6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x198);
  uVar2 = 6;
  if (param_1 + 0x18U <= *(uint *)(param_1 + 400)) {
    uVar2 = CFF_ParseNum_RealHi16OrInt();
    *(undefined4 *)(iVar1 + 0x7c) = uVar2;
    uVar2 = CFF_ParseNum_RealHi16OrInt();
    *(undefined4 *)(iVar1 + 0x80) = uVar2;
    uVar2 = CFF_ParseNum_RealHi16OrInt();
    *(undefined4 *)(iVar1 + 0x84) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

