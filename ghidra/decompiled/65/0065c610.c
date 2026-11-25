
void RGN_AllocUniqueIdNodeOrError57(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if ((param_1 == (uint *)0x0) || (*param_1 = 0, param_2 != 0)) {
    SErr_SetCachedError(0x57);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  do {
    while (DAT_00c5a2c8 = DAT_00c5a2c8 + 1, DAT_00c5a2c8 == 0) {
      DAT_00c5a2cc = 1;
    }
    if (DAT_00c5a2cc == 0) break;
    iVar2 = FindHashNodeByKey_24(DAT_00c5a2c8,&DAT_00c5a2c4);
  } while (iVar2 != 0);
  *param_1 = DAT_00c5a2c8;
  uVar1 = DAT_00c5a2c8;
  if (DAT_00c5a2b4 == 0xffffffff) {
    RGN_ForceFourListSlots();
  }
  uVar4 = DAT_00c5a2b4 & uVar1;
  iVar2 = RGN_DoubleBucketsIfChainDeep(uVar4);
  if (iVar2 != 0) {
    uVar4 = DAT_00c5a2b4 & uVar1;
  }
  puVar3 = (uint *)(**(code **)(DAT_00c5a290 + 4))(DAT_00c5a2ac + uVar4 * 0xc,0,0);
  RGN_UnlinkThenRelink(puVar3,2,0);
  *puVar3 = uVar1;
  *(undefined1 *)(puVar3 + 5) = DAT_00c5a2c4;
  ClearFieldsStoreFltMax_48();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  return;
}

