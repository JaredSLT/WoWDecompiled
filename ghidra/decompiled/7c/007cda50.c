
void __fastcall FT_UnlinkFaceSlot54AndFree(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x54);
    if (iVar1 != 0) {
      while (bVar2 = iVar1 != param_1, iVar1 = *(int *)(iVar1 + 8), bVar2) {
        if (iVar1 == 0) {
          return;
        }
      }
      *(int *)(*(int *)(param_1 + 4) + 0x54) = iVar1;
      Outline_FreeSlotUnlessBit200();
      FT_Mem_FreeAndClear();
    }
  }
  return;
}

