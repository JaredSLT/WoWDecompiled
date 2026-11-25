
void CharComponent_BlitSlotUsingZeroPair_b42450(int param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = MipsReady_IfField18SetAndC4Clear();
  if (iVar1 != 0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 2;
    local_18 = 0;
    local_14 = 1;
    local_10 = 0;
    Texture_CopyInfoAfterOpenOrHalve(1);
    local_c = 0;
    local_8 = 0;
    MipU16_DispatchByMode_b422d8(iVar1,local_10,&DAT_00b42450 + param_1 * 4,&local_c,&DAT_00b42458 + param_1 * 4,
                 &local_24);
  }
  return;
}

