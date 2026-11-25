
void ObjectMgr_FreeSingleton(void)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_00b41414 != (undefined4 *)0x0) {
    ObjectMgr_DestroyAllObjects();
    puVar1 = DAT_00b41414;
    bVar3 = DAT_00b41414 != (undefined4 *)0x0;
    DAT_00b41414 = (undefined4 *)0x0;
    if (bVar3) {
      if (puVar1[0x34] != 0) {
        *(undefined4 *)(puVar1[0x34] + 0x1ad8) = 0;
      }
      if (puVar1 == DAT_00b41418) {
        DAT_00b41418 = (undefined4 *)0x0;
      }
      TSExplicitList_CGObject_C_UnlinkMembers();
      TSExplicitList_CGObject_C_UnlinkNode();
      TSExplicitList_CGObject_C_UnlinkMembers();
      TSExplicitList_CGObject_C_UnlinkNode();
      iVar2 = 7;
      do {
        TSExplicitList_CGObject_C_UnlinkMembers();
        TSExplicitList_CGObject_C_UnlinkNode();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      puVar1[10] = &PTR_FUN_00803600;
      CGObject_C_DrainLinksOrCallVfn(1);
      TSExplicitList_CGObject_C_FreeBuffer();
      TSExplicitList_CGObject_C_UnlinkMembers();
      TSExplicitList_CGObject_C_UnlinkNode();
      *puVar1 = &PTR_FUN_00803600;
      CGObject_C_DrainLinksOrCallVfn(1);
      TSExplicitList_CGObject_C_FreeBuffer();
      TSExplicitList_CGObject_C_UnlinkChain();
      SMem3_FreeLockedAlways1(puVar1,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  return;
}

