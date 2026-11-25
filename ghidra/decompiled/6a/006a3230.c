
uint __fastcall CMapObj_GetOrLoadPathHashRef1c8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = SStr_HashPathTable(param_1,0,0);
  if (DAT_00ca805c != 0xffffffff) {
    uVar2 = *(uint *)(DAT_00ca8054 + (DAT_00ca805c & uVar1) * 0xc + 8);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
        uVar2 = *(uint *)(*(int *)(DAT_00ca8054 + (DAT_00ca805c & uVar1) * 0xc) + uVar2 + 4)) {
      if (*(uint *)(uVar2 + 4) == uVar1) {
        *(int *)(uVar2 + 0x1c8) = *(int *)(uVar2 + 0x1c8) + 1;
        return uVar2;
      }
    }
  }
  uVar2 = CMapObj_AllocInitOrZeroLoaded();
  MapObjRead_LoadRoot(param_1);
  if (DAT_00ca805c == 0xffffffff) {
    DAT_00ca805c = 3;
    TSExplicitList_CMapObj_ResizeCount(4);
    uVar4 = 0;
    do {
      DrainListResetSentinelStoreHead(8);
      uVar4 = uVar4 + 1;
    } while (uVar4 <= DAT_00ca805c);
  }
  if (DAT_00ca805c < 0x1fff) {
    if (DAT_00ca8048 < 4) {
      DAT_00ca8048 = 0;
    }
    else {
      DAT_00ca8048 = DAT_00ca8048 - 3;
    }
    uVar4 = *(uint *)((DAT_00ca805c & uVar1) * 0xc + 8 + DAT_00ca8054);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    while( true ) {
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) goto LAB_006a33a8;
      DAT_00ca8048 = DAT_00ca8048 + 1;
      if (0xd < DAT_00ca8048) break;
      iVar3 = TSExplicitList_CMapObj_LinkAtOffset(uVar4);
      uVar4 = *(uint *)(iVar3 + 4);
    }
    DAT_00ca8048 = 0;
    TSExplicitList_CMapObj_ResizeResetSentinels(DAT_00ca805c * 2 + 2);
  }
LAB_006a33a8:
  RelA_RelinkNode(uVar2,2,0);
  RelA_RelinkNode(uVar2,2,0);
  *(uint *)(uVar2 + 4) = uVar1;
  *(undefined1 *)(uVar2 + 0x18) = DAT_00ca80bc;
  *(undefined4 *)(uVar2 + 0x1c8) = 1;
  return uVar2;
}

