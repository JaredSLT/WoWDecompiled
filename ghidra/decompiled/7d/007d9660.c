
void __fastcall Charmap_FreeGroup260(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x264);
  piVar2 = piVar4 + *(int *)(param_1 + 0x260) * 0xc;
  if (piVar4 != (int *)0x0) {
    for (; piVar4 < piVar2; piVar4 = piVar4 + 0xc) {
      uVar3 = piVar4[1];
      uVar1 = uVar3 + *piVar4 * 0x28;
      if (uVar3 != 0) {
        for (; uVar3 < uVar1; uVar3 = uVar3 + 0x28) {
          FT_Mem_FreeAndClear();
          FT_Mem_FreeAndClear();
        }
      }
      FT_Mem_FreeAndClear();
      *piVar4 = 0;
    }
    FT_Mem_FreeAndClear();
  }
  *(undefined4 *)(param_1 + 0x260) = 0;
  return;
}

