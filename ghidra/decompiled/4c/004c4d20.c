
void __fastcall Minigame_SendMoveIfObject(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00b71e5c != 0) {
    Minigame_SendCmsgMove02F8(param_1,param_2);
  }
  return;
}

