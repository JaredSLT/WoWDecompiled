
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_SendLootInteract(int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [3];
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  undefined4 local_18;
  float *local_14;
  
  iVar3 = Player_C_CanStartLoot(param_2);
  if (((iVar3 != 0) && (iVar3 = Object_DynFlagsBit0(), iVar3 != 0)) &&
     ((*(uint *)(param_1[0x46] + 0x40) & 0x20ff) == 0)) {
    if (param_3 != '\0') {
      local_14 = (float *)(**(code **)(*param_2 + 0x14))(local_24);
      pfVar4 = (float *)(**(code **)(*param_1 + 0x14))(local_30);
      if (_DAT_0080b054 <
          (*pfVar4 - *local_14) * (*pfVar4 - *local_14) +
          (pfVar4[1] - local_14[1]) * (pfVar4[1] - local_14[1]) +
          (pfVar4[2] - local_14[2]) * (pfVar4[2] - local_14[2])) {
        local_18 = *(undefined4 *)param_2[2];
        local_14 = (float *)((undefined4 *)param_2[2])[1];
        cVar2 = Unit_C_BeginInteraction(&local_18,6);
        if (cVar2 != '\0') {
          return;
        }
      }
    }
    Player_C_ReleaseLoot(0);
    local_44 = 0;
    local_40 = 0;
    local_3c[0] = 0;
    local_3c[1] = 0;
    local_3c[2] = 0xffffffff;
    CDataStore_AppendU32(0x15d);
    CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)param_2[2],((undefined4 *)param_2[2])[1]);
    local_3c[2] = 0;
    TheSendFanIn();
    piVar1 = (int *)param_2[2];
    param_1[0x74a] = *piVar1;
    param_1[0x74b] = piVar1[1];
    Unit_C_PlayAnimIdOrStorePending(0x32);
    if (local_3c[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_44,&local_40,local_3c);
    }
  }
  return;
}

