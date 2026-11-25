
void List_SpliceNodeIfHeadsMatchOrError57(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar2 = DAT_00be0c38;
  if (DAT_00be0bf4 != DAT_00be0c34) {
    SErr_SetCachedError(0x57);
    return;
  }
  if ((undefined4 **)DAT_00be0bf8 != &DAT_00be0bf8) {
    uVar1 = DAT_00be0c38[1];
    DAT_00be0c38[1] = DAT_00be0bfc;
    DAT_00be0c38 = DAT_00be0bf8;
    if (((DAT_00be0bfc & 1) == 0) && (DAT_00be0bfc != 0)) {
      iVar3 = DAT_00be0bf4;
      if (DAT_00be0bf4 < 0) {
        iVar3 = (int)&DAT_00be0bf8 - DAT_00be0bf8[1];
      }
      puVar4 = (undefined4 *)(DAT_00be0bfc + iVar3);
    }
    else {
      puVar4 = (undefined4 *)(DAT_00be0bfc & 0xfffffffe);
    }
    *puVar4 = puVar2;
    DAT_00be0bf8[1] = uVar1;
    DAT_00be0bf8 = &DAT_00be0bf8;
    DAT_00be0bfc = 0xbe0bf9;
  }
  return;
}

