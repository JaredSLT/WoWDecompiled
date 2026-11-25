
undefined4 Player_C_AreaTriggerCheck(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [3];
  undefined1 local_18 [12];
  int *local_c;
  uint local_8;
  
  DAT_00c4d3cc = EventReg_ForwardToAdd_ReturnId(0);
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar5,uVar6);
  if ((piVar2 != (int *)0x0) && (0 < *(int *)(piVar2[0x44] + 0x40))) {
    local_c = piVar2;
    iVar3 = thunk_ObjectMgr_ReadFieldCCOrZero();
    if (iVar3 != DAT_00c4c498) {
      CancelAreaTriggerCheck();
      thunk_ObjectMgr_ReadFieldCCOrZero();
      Table28_SeekKeyIntoC4c498();
    }
    (**(code **)(*piVar2 + 0x14))(local_18);
    if (DAT_00c4d73c != (undefined4 *)0x0) {
      cVar1 = AreaTriggerRow_ContainsPoint();
      if (cVar1 != '\0') {
        return 1;
      }
      DAT_00c4d73c = (undefined4 *)0x0;
    }
    if (DAT_00c4d6ac < DAT_00c4c264) {
      iVar3 = DAT_00c4d6ac * 0x28;
      local_8 = DAT_00c4d6ac;
      while( true ) {
        if ((iVar3 < 0) || (DAT_00c0e030 <= (int)local_8)) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)(iVar3 + DAT_00c0e02c);
        }
        cVar1 = AreaTriggerRow_ContainsPoint();
        if (cVar1 != '\0') break;
        local_8 = local_8 + 1;
        iVar3 = iVar3 + 0x28;
        if (DAT_00c4c264 <= local_8) {
          return 1;
        }
      }
      Unit_C_SendActiveMove(0xee);
      local_2c = 0;
      local_28 = 0;
      local_24[0] = 0;
      local_24[1] = 0;
      local_24[2] = 0xffffffff;
      CDataStore_AppendU32(0xb4);
      CDataStore_AppendU32(*puVar4);
      local_24[2] = 0;
      TheSendFanIn();
      DAT_00c4d73c = puVar4;
      if (local_24[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_2c,&local_28,local_24);
      }
    }
  }
  return 1;
}

