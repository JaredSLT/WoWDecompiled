
void __fastcall CM2Batch3_Bone3348_Call17c(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(uint *)(param_1 + 0x3348) =
       *(int *)(*(int *)(param_1 + 0x48) + 0x88) +
       (uint)**(ushort **)
               (*(int *)(*(int *)(param_1 + 0x3300) + 0x1c) * 0xdc + 0x20 +
               *(int *)(*(int *)(param_1 + 0x48) + 0x138)) * 4;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  CM2_BindThenTranslateWorld9c(&local_10);
  CRibbon_DrawStreamsIf18Ne14(*(undefined4 *)(*(int *)(param_1 + 0x3310) + 0x17c));
  CM2_RestoreDeviceAfterBind();
  return;
}

