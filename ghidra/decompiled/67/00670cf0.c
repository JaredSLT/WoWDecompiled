
void __fastcall CopySixDwords_Bit8_elseBit40(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_1c [24];
  
  if ((*(uint *)(param_1 + 8) & 8) == 0) {
    if ((*(uint *)(param_1 + 8) & 0x40) != 0) {
      puVar1 = (undefined4 *)M2Model_CopyBoundBox(local_1c);
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_2 = *puVar1;
        puVar1 = puVar1 + 1;
        param_2 = param_2 + 1;
      }
    }
    return;
  }
  CopySixDwordsFrom1a0If1d4(param_2);
  return;
}

