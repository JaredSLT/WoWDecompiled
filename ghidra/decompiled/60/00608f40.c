
void __fastcall Nameplate_OrC7c_Field18_Bit1(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc7c);
  if (iVar1 != 0) {
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 1;
    }
    return;
  }
  return;
}

