
void __fastcall cmemblock_FreeLockedUnlessMinus1(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = cmemblock_SourceLine362();
    uVar2 = cmemblock_SourceFile();
    if (*(int *)(param_1 + 4) != -1) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 4),uVar2,uVar1,0);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

