
void CMapObj_UnlinkPoolsOnce_Flag4(void)

{
  int iVar1;
  
  if ((DAT_00c7b668 & 4) == 0) {
    DAT_00c7b668 = DAT_00c7b668 | 4;
    TSExplicitList_UnlinkAll_Field2_Leading();
    Code_568b3185_5();
    TSExplicitList_UnlinkAll_Field2_BeforeLoop4();
    SpliceOut_ZeroLinkPair();
    iVar1 = 4;
    do {
      TSExplicitList_UnlinkAll_Field2_InLoop4();
      Code_568b3185_4();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    TSExplicitList_UnlinkAll_Field2_BeforeLoop4();
    SpliceOut_ZeroLinkPair();
    TSExplicitList_UnlinkAll_Field2_AfterLoop4();
    Code_568b3185_3();
    TSExplicitList_UnlinkAll_Field2_AfterLoop4();
    Code_568b3185_3();
    TSExplicitList_CMapDoodadDef_UnlinkChain();
    CMapDoodadDef_UnlinkNodeIfLinked();
    while (((DAT_00c7cae0 & 1) == 0 && (DAT_00c7cae0 != 0))) {
      TSExplicitList_LinkAt_OrSentinel_DAT_00c7cae0(DAT_00c7cae0);
      Code_568b3185_5();
    }
    Code_568b3185_5();
    while (((DAT_00c7cad4 & 1) == 0 && (DAT_00c7cad4 != 0))) {
      TSExplicitList_LinkAt_OrSentinel_DAT_00c7cad4(DAT_00c7cad4);
      UnlinkRelativePair_IfFirstSet();
    }
    UnlinkRelativePair_IfFirstSet();
    while (((DAT_00c7cac8 & 1) == 0 && (DAT_00c7cac8 != 0))) {
      LinkBaseOrNodePlus1(DAT_00c7cac8);
      CameraClip_UnlinkCollideNode();
    }
    CameraClip_UnlinkCollideNode();
    iVar1 = 0x20;
    do {
      CMapObj_UnlinkSlotLists();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

