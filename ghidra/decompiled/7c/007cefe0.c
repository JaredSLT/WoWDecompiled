
void __fastcall FT_Renderer_UnlinkFinalizeAndFree(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])();
  }
  if ((iVar2 != 0) && (*(int **)(iVar2 + 0x5c) == param_1)) {
    *(undefined4 *)(iVar2 + 0x5c) = 0;
  }
  if ((*(byte *)*param_1 & 2) != 0) {
    Renderer_UnlinkFoundNodeAndRecache();
  }
  if ((*(byte *)*param_1 & 1) != 0) {
    FT_List_FinalizeUnlessBit200();
  }
  if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
    (**(code **)(iVar1 + 0x1c))();
  }
  FT_Mem_FreeAndClear();
  return;
}

