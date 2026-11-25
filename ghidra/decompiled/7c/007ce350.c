
void __fastcall FT_Face_UnlinkSlotsFinalizeAndFree(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  iVar1 = *(int *)(param_3 + 0x14);
  if (*(code **)(param_2 + 0x78) != (code *)0x0) {
    (**(code **)(param_2 + 0x78))();
  }
  iVar2 = *(int *)(param_2 + 0x54);
  while (iVar2 != 0) {
    FT_UnlinkFaceSlot54AndFree();
    iVar2 = *(int *)(param_2 + 0x54);
  }
  FT_List_Finalize(param_1,param_3);
  *(undefined4 *)(param_2 + 0x58) = 0;
  if (*(code **)(param_2 + 0x30) != (code *)0x0) {
    (**(code **)(param_2 + 0x30))();
  }
  pcVar3 = *(code **)(iVar1 + 0x34);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)();
  }
  Module_CallDone18AndClear();
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  return;
}

