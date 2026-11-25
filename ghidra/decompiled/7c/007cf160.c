
undefined4 __fastcall FT_Library_DoneRenderersAndFree(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))();
    }
    uVar1 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      piVar2 = (int *)(param_1 + 0x10);
      do {
        if (*piVar2 != 0) {
          FT_Renderer_UnlinkFinalizeAndFree();
          *piVar2 = 0;
        }
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0xc));
    }
    FT_Mem_FreeAndClear();
    *(undefined4 *)(param_1 + 100) = 0;
    FT_Mem_FreeAndClear();
    return 0;
  }
  return 0x21;
}

