
undefined4 __fastcall CFF_Read4_Store44_48_4c_50_OrErr6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x198);
  uVar2 = 6;
  if (param_1 + 0x1cU <= *(uint *)(param_1 + 400)) {
    uVar2 = CFF_ParseNum_RealHi16OrInt();
    *(undefined4 *)(iVar1 + 0x44) = uVar2;
    uVar2 = CFF_ParseNum_RealHi16OrInt();
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    uVar2 = CFF_ParseNum_RealHi16OrInt();
    *(undefined4 *)(iVar1 + 0x4c) = uVar2;
    uVar2 = CFF_ParseNum_RealHi16OrInt();
    *(undefined4 *)(iVar1 + 0x50) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

