
void __fastcall CMirrorHandler_DropBe1198Matches(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00be1198 + iVar2) != 0) {
      CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_SignalTokensRet1_FieldWalk,0)
      ;
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x2d8);
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (((uint)puVar1[2] >> 4 & 1) != 0) {
    CMirrorHandler_DropLookedUpMatch(*puVar1,puVar1[1],Player_SignalTokensRet1_Field390,0);
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_SignalTokensRet1_FieldF0,0);
  }
  return;
}

