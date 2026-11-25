
void __fastcall Unit_C_SetActiveMover(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  if ((DAT_00c4da98 != *param_1) || (DAT_00c4da9c != param_1[1])) {
    local_14[3] = thunk_ServerLink_TruncTickOrTsc();
    iVar2 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x1345);
    if (iVar2 != 0) {
      cVar1 = Unit_IsLocalPlayerNotStateC();
      if (cVar1 != '\0') {
        Unit_C_EndInteraction(0,1);
      }
      *(uint *)(iVar2 + 0x9e8) = *(uint *)(iVar2 + 0x9e8) & 0x7fffffff;
      iVar2 = *(int *)(*(int *)(iVar2 + 0x118) + 0xa4);
      if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0x18) & 4) != 0)) {
        Movement_OnActiveMoverChange(0);
        cVar1 = Unit_C_IsActivePlayer();
        if (cVar1 != '\0') {
          Unit_C_SendActiveMove(0x2d1);
        }
      }
    }
    DAT_00c4da98 = *param_1;
    DAT_00c4da9c = param_1[1];
    if (*param_1 != 0 || param_1[1] != 0) {
      local_1c = 0;
      local_18 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0xffffffff;
      CDataStore_AppendU32(0x26a);
      CDataStore_Append8_SendIgnoredGuid(*param_1,param_1[1]);
      local_14[2] = 0;
      TheSendFanIn();
      if (local_14[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
      }
    }
    iVar2 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x135f);
    if (iVar2 != 0) {
      Movement_OnActiveMoverChange(1);
      uVar3 = 1;
      iVar2 = local_14[3];
      Client_GetTickPtr(local_14[3],1);
      InputControl_FlushMoveKeys(iVar2,uVar3);
    }
  }
  return;
}

