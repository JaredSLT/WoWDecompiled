
/* loop.md: step in a fixed order */

undefined4 __fastcall OsMsg_PumpWhileThenDispatch(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [8];
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar2 = 0;
  iVar1 = ThePump(local_14,local_10,local_c);
  if (iVar1 != 0) {
    uVar2 = 1;
    do {
      OsMsg_SwitchType0To14(local_18,param_2);
      iVar1 = ThePump(local_14,local_10,local_c);
    } while (iVar1 != 0);
  }
  return uVar2;
}

