
void CharComponent_BlitSlotUsingRect_b42450(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = MipsReady_IfField18SetAndC4Clear();
  if (iVar1 != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 2;
    local_10 = 0;
    local_c = 1;
    local_8 = 0;
    Texture_CopyInfoAfterOpenOrHalve(1);
    MipU16_DispatchByMode_b422d8(iVar1,local_8,&DAT_00b42450 + param_1 * 4,&DAT_00b42450 + param_1 * 4,
                 &DAT_00b42458 + param_1 * 4,&local_1c);
  }
  return;
}

