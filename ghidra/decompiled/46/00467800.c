
void ObjectMgr_DestroyAllObjects(void)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(DAT_00b41414 + 0xc);
  iVar5 = DAT_00b41414;
  if ((((uint)local_8 & 1) != 0) || (local_8 == (undefined4 *)0x0)) {
    local_8 = (undefined4 *)0x0;
  }
  while ((puVar6 = local_8, ((uint)puVar6 & 1) == 0 && (puVar6 != (undefined4 *)0x0))) {
    local_8 = *(undefined4 **)((int)puVar6 + *(int *)(iVar5 + 4) + 4);
    if ((((uint)local_8 & 1) != 0) || (local_8 == (undefined4 *)0x0)) {
      local_8 = (undefined4 *)0x0;
    }
    uVar4 = *(uint *)(puVar6[2] + 4) & 0xf0000000;
    if ((uVar4 != 0x60000000) && (uVar4 != 0x80000000)) {
      if (puVar6[8] != 0) {
        TSExplicitList_CGObject_C_UnlinkNode();
        TSExplicitList_CGObject_C_UnlinkNode();
        iVar5 = DAT_00b41414;
      }
      if (*(int *)(*(int *)(iVar5 + 0xa4) + 4 + (int)puVar6) != 0) {
        TSExplicitList_CGObject_C_UnlinkNode();
      }
      Object_FreeMirrorHandlers();
      lVar2 = *(longlong *)puVar6[2];
      lVar7 = TheActivePlayerGetter();
      switch(*(undefined4 *)(puVar6[2] + 8)) {
      case 1:
      case 7:
      case 0x19:
      case 0x41:
        (**(code **)*puVar6)(0);
        break;
      case 3:
      case 9:
      case 0x21:
      case 0x81:
        (**(code **)*puVar6)(0);
      }
      if (lVar7 == lVar2) {
        SMem3_FreeLockedAlways1(puVar6,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x30d,0);
        iVar5 = DAT_00b41414;
      }
      else {
        ObjectAlloc_ReleaseFullChunkLocked();
        iVar5 = DAT_00b41414;
      }
    }
  }
  while ((puVar6 = *(undefined4 **)(iVar5 + 0xc), ((uint)puVar6 & 1) == 0 &&
         (puVar6 != (undefined4 *)0x0))) {
    if (puVar6[8] != 0) {
      TSExplicitList_CGObject_C_UnlinkNode();
      TSExplicitList_CGObject_C_UnlinkNode();
      iVar5 = DAT_00b41414;
    }
    if (*(int *)(*(int *)(iVar5 + 0xa4) + 4 + (int)puVar6) != 0) {
      TSExplicitList_CGObject_C_UnlinkNode();
    }
    Object_FreeMirrorHandlers();
    lVar2 = *(longlong *)puVar6[2];
    lVar7 = TheActivePlayerGetter();
    switch(*(undefined4 *)(puVar6[2] + 8)) {
    case 1:
    case 7:
    case 0x19:
    case 0x41:
      (**(code **)*puVar6)(0);
      break;
    case 3:
    case 9:
    case 0x21:
    case 0x81:
      (**(code **)*puVar6)(0);
    }
    if (lVar7 == lVar2) {
      SMem3_FreeLockedAlways1(puVar6,s_E__build_buildWoW_WoW_Source_Obj_00836930,0x30d,0);
      iVar5 = DAT_00b41414;
    }
    else {
      ObjectAlloc_ReleaseFullChunkLocked();
      iVar5 = DAT_00b41414;
    }
  }
  while ((uVar4 = *(uint *)(iVar5 + 0x34), (uVar4 & 1) == 0 && (uVar4 != 0))) {
    if (*(int *)(uVar4 + 0x20) != 0) {
      TSExplicitList_CGObject_C_UnlinkNode();
      TSExplicitList_CGObject_C_UnlinkNode();
    }
    piVar1 = (int *)(uVar4 + 0x38);
    if (*(int *)(uVar4 + 0x38) != 0) {
      piVar3 = (int *)CGObject_C_LinkOffset(0xffffffff);
      *piVar3 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar4 + 0x3c);
      *piVar1 = 0;
      *(undefined4 *)(uVar4 + 0x3c) = 0;
    }
    ObjectMgr_FreeObjectNode();
    iVar5 = DAT_00b41414;
  }
  ObjectMgr_ClearIndexedSlots(0xa9);
  ObjectMgr_ClearIndexedSlots(0x1f6);
  ObjectMgr_ClearIndexedSlots(0xaa);
  return;
}

