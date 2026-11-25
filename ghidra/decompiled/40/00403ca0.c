
/* boot.md: step in a fixed order
   boot.md: named at this address */

undefined4 Client_ReportTrackedObjects(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar1 = param_2;
  SStr_PrintfVaStack(param_1,param_2,s_WoWBuild___d_0082eec8,0x16f3);
  iVar3 = ObjectMgr_ProbeSpan0xe0();
  if (iVar3 != 0) {
    RetOnly_60();
    uVar6 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    iVar3 = TheTypedLookup(uVar5,uVar6);
    if (iVar3 != 0) {
      iVar3 = Client_IsBadPtr(0);
      if (iVar3 != 0) {
        Client_AppendLocalZone(param_2);
        Client_AppendObjectGuidPos(param_1,param_2);
        uVar6 = 0x984;
        uVar5 = Guid_ReadQword(0x984);
        iVar3 = TheTypedLookup(uVar5,uVar6);
        if (iVar3 != 0) {
          Client_AppendObjectGuidPos(param_1,param_2);
        }
        iVar3 = TheTypedLookup(DAT_00b4e2c8,DAT_00b4e2cc,0x988);
        if (iVar3 != 0) {
          Client_AppendObjectGuidPos(param_1,param_2);
        }
        iVar3 = TheTypedLookup(DAT_00b4e2d0,DAT_00b4e2d4,0x98c);
        if (iVar3 != 0) {
          Client_AppendObjectGuidPos(param_1,param_2);
        }
        iVar3 = TheTypedLookup(DAT_00b4e2d8,DAT_00b4e2dc,0x990);
        if (iVar3 != 0) {
          Client_AppendObjectGuidPos(param_1,param_2);
        }
        iVar3 = TheTypedLookup(DAT_00b4e2e8,DAT_00b4e2ec,0x994);
        if (iVar3 != 0) {
          Client_AppendObjectGuidPos(param_1,param_2);
        }
        uVar6 = 0x998;
        uVar5 = CursorItem_ReturnGuidIfArmed(0x998);
        iVar3 = TheTypedLookup(uVar5,uVar6);
        if (iVar3 != 0) {
          Client_AppendObjectGuidPos(param_1,param_2);
        }
        iVar3 = AddOn_GetCount();
        if (iVar3 != 0) {
          SStr_AppendCapped(param_1,s_Add_Ons__0082ee04,param_2);
          param_2 = 0;
          iVar3 = AddOn_GetCount();
          if (iVar3 != 0) {
            do {
              uVar6 = AddOn_GetByIndex();
              cVar2 = UIADDON_LookupByteAt18();
              if (cVar2 != '\0') {
                SStr_AppendCapped(param_1,uVar6,uVar1);
                SStr_AppendCapped(param_1,&DAT_0082ee00,uVar1);
              }
              param_2 = param_2 + 1;
              uVar4 = AddOn_GetCount();
            } while (param_2 < uVar4);
          }
          SStr_AppendCapped(param_1,&DAT_0082edfc,uVar1);
        }
      }
    }
  }
  return 1;
}

