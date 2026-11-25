
undefined4 __fastcall GameObject_ModelFilenameUnlessTypeB_E_F(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x3c);
  if ((iVar1 != 0xb) && ((iVar1 < 0xe || (0xf < iVar1)))) {
    uVar2 = GameObject_C_ModelFilename();
    return uVar2;
  }
  return 0;
}

