
void WardenClient_DropCopyStoreFreeRecord(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_c [8];
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  WardenCachedModule_DropByFourDwords(uVar1,uVar2,uVar3,uVar4);
  WardenClient_CopyByteRecord_RetThis(param_3,param_2);
  WardenCachedModule_StoreRecord(local_c,uVar1,uVar2,uVar3,uVar4);
  WardenClient_FreeByteCopy();
  return;
}

