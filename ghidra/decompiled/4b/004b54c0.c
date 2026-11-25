
void __fastcall TutorialTimer_FinishOrSend(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [4];
  uint local_8;
  
  local_18[3] = 1 << ((byte)param_1 & 0x1f);
  iVar3 = (param_1 >> 5) * 4;
  if ((*(uint *)(iVar3 + DAT_00b711f0) & local_18[3]) != 0) {
    return;
  }
  local_8 = param_1;
  if (((DAT_00b71180 & 1) == 0) && (uVar1 = local_18[3], uVar2 = DAT_00b71180, DAT_00b71180 != 0))
  goto LAB_004b5505;
  do {
    uVar2 = 0;
    param_1 = local_8;
    uVar1 = local_18[3];
LAB_004b5505:
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        *(uint *)(iVar3 + DAT_00b711c4) = *(uint *)(iVar3 + DAT_00b711c4) | uVar1;
        *(uint *)(iVar3 + DAT_00b711f0) = *(uint *)(iVar3 + DAT_00b711f0) | uVar1;
        local_20 = 0;
        local_1c = 0;
        local_18[0] = 0;
        local_18[1] = 0;
        local_18[2] = 0xffffffff;
        CDataStore_AppendU32(0xfe);
        CDataStore_AppendU32(local_8);
        local_18[2] = 0;
        TheSendFanIn();
        if (local_18[0] == -1) {
          return;
        }
        (*(code *)PTR_FUN_007ff9e8)(&local_20,&local_1c,local_18);
        return;
      }
      if (*(uint *)(uVar2 + 8) == param_1) break;
      uVar2 = *(uint *)(uVar2 + 4);
    }
    TutorialTimer_LinkOrSelf(uVar2);
    TutorialTimer_FinishOrSend_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar2,s___AUTUTORIALTIMER___00846b80,0xfffffffe,0);
  } while( true );
}

