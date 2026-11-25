
undefined4 CMapObj_QuerySlotConst86(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Collide_RecordIfEnabled(param_2,0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Wmo_AabbQueryCountOnly(param_1,0,0x86);
  return uVar2;
}

