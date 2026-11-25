
undefined4 __fastcall MipsReady_IfField18SetAndC4Clear(int param_1)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) && (*(int *)(param_1 + 0xc4) == 0)) {
    uVar1 = TextureGetMips_WaitField120();
    return uVar1;
  }
  return 0;
}

