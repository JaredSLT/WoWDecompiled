
undefined4 __fastcall FT_RemoveRendererOrErr21Or22(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != 0) {
    piVar3 = (int *)(param_1 + 0x10);
    piVar1 = piVar3 + *(int *)(param_1 + 0xc);
    for (; piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if (*piVar3 == param_2) {
        piVar1 = piVar1 + -1;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        if (piVar3 < piVar1) {
          piVar4 = piVar3;
          for (iVar2 = ((uint)((int)piVar1 + (-1 - (int)piVar3)) >> 2) + 1; piVar3 = piVar3 + 1,
              iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar4 = *piVar3;
            piVar4 = piVar4 + 1;
          }
        }
        *piVar1 = 0;
        FT_Renderer_UnlinkFinalizeAndFree();
        return 0;
      }
    }
  }
  return 0x22;
}

