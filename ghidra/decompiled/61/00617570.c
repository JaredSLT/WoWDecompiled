
void CPlayerMoveEvent_FillInsertAndRelink(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = CPlayerMoveEvent_AllocOrReuse();
  *(undefined1 *)(iVar1 + 0x4d) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_5;
  *(undefined4 *)(iVar1 + 0x14) = param_5[1];
  *(undefined4 *)(iVar1 + 0x18) = param_5[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_6;
  *(undefined4 *)(iVar1 + 0x20) = param_7;
  *(undefined4 *)(iVar1 + 0x48) = param_4;
  CPlayerMoveEvent_InsertByTime(iVar1);
  Object_RelinkNodeAt118();
  return;
}

