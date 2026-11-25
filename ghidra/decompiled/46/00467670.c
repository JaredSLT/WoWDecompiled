
void __fastcall switchD_00467610::switchdataD_00467670(undefined4 param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *in_EAX;
  byte bVar3;
  byte unaff_BL;
  int iVar4;
  byte *unaff_EDI;
  bool in_CF;
  bool in_ZF;
  bool bVar5;
  
  if (((!in_CF && !in_ZF) &&
      (bVar1 = *unaff_EDI, *unaff_EDI = *unaff_EDI + unaff_BL,
      !CARRY1(bVar1,unaff_BL) && *unaff_EDI != 0)) &&
     (bVar1 = *in_EAX, bVar3 = (byte)((uint)param_1 >> 8), *in_EAX = *in_EAX + bVar3,
     !CARRY1(bVar1,bVar3) && *in_EAX != 0)) {
    *in_EAX = *in_EAX + (char)in_EAX;
  }
  if (DAT_00b41414 != (undefined4 *)0x0) {
    ObjectMgr_DestroyAllObjects();
    puVar2 = DAT_00b41414;
    bVar5 = DAT_00b41414 != (undefined4 *)0x0;
    DAT_00b41414 = (undefined4 *)0x0;
    if (bVar5) {
      if (puVar2[0x34] != 0) {
        *(undefined4 *)(puVar2[0x34] + 0x1ad8) = 0;
      }
      if (puVar2 == DAT_00b41418) {
        DAT_00b41418 = (undefined4 *)0x0;
      }
      TSExplicitList_CGObject_C_UnlinkMembers();
      TSExplicitList_CGObject_C_UnlinkNode();
      TSExplicitList_CGObject_C_UnlinkMembers();
      TSExplicitList_CGObject_C_UnlinkNode();
      iVar4 = 7;
      do {
        TSExplicitList_CGObject_C_UnlinkMembers();
        TSExplicitList_CGObject_C_UnlinkNode();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      puVar2[10] = &PTR_FUN_00803600;
      CGObject_C_DrainLinksOrCallVfn(1);
      TSExplicitList_CGObject_C_FreeBuffer();
      TSExplicitList_CGObject_C_UnlinkMembers();
      TSExplicitList_CGObject_C_UnlinkNode();
      *puVar2 = &PTR_FUN_00803600;
      CGObject_C_DrainLinksOrCallVfn(1);
      TSExplicitList_CGObject_C_FreeBuffer();
      TSExplicitList_CGObject_C_UnlinkChain();
      SMem3_FreeLockedAlways1(puVar2,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  return;
}

