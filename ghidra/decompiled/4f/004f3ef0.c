
void Petition_CancelNameQueries(void)

{
  int iVar1;
  uint uVar2;
  
  if ((DAT_00bdce24 != 0) && (uVar2 = 0, DAT_00bdce20 != 0)) {
    iVar1 = 0;
    do {
      NameCache_CancelCallback(*(undefined4 *)(iVar1 + DAT_00bdcdcc),*(undefined4 *)(iVar1 + 4 + DAT_00bdcdcc),
                   thunk_Petition_SignalOnCountZero,0);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (uVar2 < DAT_00bdce20);
  }
  DAT_00bdce20 = 0;
  DAT_00bdce24 = 0;
  return;
}

