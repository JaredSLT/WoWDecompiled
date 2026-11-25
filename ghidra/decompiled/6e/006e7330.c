
undefined4 Spell_HandleCastResult(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  char local_5;
  
  iVar2 = param_2;
  local_5 = '\0';
  CDataStore_ReadU32(&local_c);
  TheByteReader((int)&param_2 + 3);
  if (param_2._3_1_ == '\x02') {
    TheByteReader(&local_5);
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
    if (*(uint *)(iVar2 + 0x14) < *(uint *)(iVar2 + 0x10)) {
      CDataStore_ReadU32(&local_14);
    }
    if (*(uint *)(iVar2 + 0x14) < *(uint *)(iVar2 + 0x10)) {
      CDataStore_ReadU32(&local_10);
    }
    HandleCastFailed(local_14,local_10,1);
    if ((local_c < 0) || (DAT_00c0d78c < local_c)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0d788 + local_c * 4);
    }
    if (((local_5 != '<') && (iVar2 != 0)) && ((*(uint *)(iVar2 + 0x18) & 0x2000000) != 0)) {
      Spell_StoreMoveRefreshSignalGcdOrVisual(0,1);
    }
  }
  if (local_c == DAT_00cecaa8) {
    DAT_00cecaa8 = 0;
    DAT_00cecb20 = 0;
    DAT_00cecb24 = 0;
  }
  if (local_c == DAT_00ceca88) {
    AbortCast(0x1c);
    if (((-1 < local_c) && (local_c <= DAT_00c0d78c)) &&
       ((iVar2 = *(int *)(DAT_00c0d788 + local_c * 4), iVar2 != 0 && (*(int *)(iVar2 + 0x98) != 0)))
       ) {
      if (*(int *)(iVar2 + 0x98) != DAT_00ceac30) {
        Player_C_TryCast(0,0);
        return 1;
      }
      puVar4 = &DAT_00ceac48;
      for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      DAT_00ceac58 = *(undefined4 *)(iVar2 + 0x98);
      uVar5 = TheActivePlayerGetter();
      DAT_00ceac4c = (undefined4)((ulonglong)uVar5 >> 0x20);
      DAT_00ceac48 = (undefined4)uVar5;
      uVar5 = TheActivePlayerGetter();
      DAT_00ceac50 = (int)uVar5;
      DAT_00ceac54 = (int)((ulonglong)uVar5 >> 0x20);
      return 1;
    }
  }
  else {
    cVar1 = IsCasting();
    if ((cVar1 == '\0') && (param_2._3_1_ != '\x02')) {
      FrameScript_SignalEvent();
    }
  }
  return 1;
}

