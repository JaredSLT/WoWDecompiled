
void __fastcall ActionBarFrame_RefreshUsableCache(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = false;
  uVar3 = 0;
  do {
    iVar2 = ActionBarFrame_ActionUsable();
    if ((iVar2 != (&DAT_00bc6b60)[uVar3]) || (param_1 != (&DAT_00bc67a0)[uVar3])) {
      (&DAT_00bc6b60)[uVar3] = iVar2;
      (&DAT_00bc67a0)[uVar3] = param_1;
      bVar1 = true;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x78);
  if (bVar1) {
    FrameScript_SignalEvent();
  }
  return;
}

