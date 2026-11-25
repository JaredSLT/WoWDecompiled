
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_SendLootRadius(int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [3];
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  undefined4 local_20;
  float *local_1c;
  float local_14;
  
  iVar3 = Player_C_CanStartLoot(param_2);
  if (iVar3 != 0) {
    uVar4 = thunk_ServerLink_TruncTickOrTsc();
    iVar3 = Unit_C_LootClickReady(uVar4);
    if ((iVar3 != 0) && ((*(uint *)(param_1[0x46] + 0x40) & 0x20ff) == 0)) {
      if (param_3 != '\0') {
        local_14 = *(float *)(param_2[0x44] + 0x1f0) + *(float *)(param_1[0x44] + 0x1f0) +
                   _DAT_0080b058;
        if (local_14 < _DAT_0080a1e8) {
          local_14 = 5.0;
        }
        local_1c = (float *)(**(code **)(*param_2 + 0x14))(local_2c);
        pfVar5 = (float *)(**(code **)(*param_1 + 0x14))(local_38);
        if (local_14 * local_14 <
            (*pfVar5 - *local_1c) * (*pfVar5 - *local_1c) +
            (pfVar5[1] - local_1c[1]) * (pfVar5[1] - local_1c[1]) +
            (pfVar5[2] - local_1c[2]) * (pfVar5[2] - local_1c[2])) {
          local_20 = *(undefined4 *)param_2[2];
          local_1c = (float *)((undefined4 *)param_2[2])[1];
          cVar2 = Unit_C_BeginInteraction(&local_20,6);
          if (cVar2 != '\0') {
            return;
          }
        }
      }
      Player_C_ReleaseLoot(0);
      local_4c = 0;
      local_48 = 0;
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[2] = 0xffffffff;
      CDataStore_AppendU32(0x15d);
      CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)param_2[2],((undefined4 *)param_2[2])[1]);
      local_44[2] = 0;
      TheSendFanIn();
      piVar1 = (int *)param_2[2];
      param_1[0x74a] = *piVar1;
      param_1[0x74b] = piVar1[1];
      Unit_C_PlayAnimIdOrStorePending(0x32);
      if (local_44[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_4c,&local_48,local_44);
      }
    }
  }
  return;
}

