
void __fastcall
WorldMap_MapPosForGuid(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  int local_8;
  
  *param_1 = 0;
  *param_2 = 0;
  local_10 = 0.0;
  local_c = 0.0;
  piVar1 = (int *)TheTypedLookup(param_3,param_4,0x2e8);
  if (piVar1 == (int *)0x0) {
    iVar2 = Group_MemberRecordForGuid();
    if ((((iVar2 != 0) && ((*(byte *)(iVar2 + 8) & 0x20) == 0)) &&
        ((int)(uint)*(ushort *)(iVar2 + 0x14) <= DAT_00c0e04c)) &&
       (*(int *)(DAT_00c0e048 + (uint)*(ushort *)(iVar2 + 0x14) * 4) != 0)) {
      local_8 = (int)*(short *)(iVar2 + 0x18);
      local_10 = (float)(int)*(short *)(iVar2 + 0x16);
      local_c = (float)local_8;
      WorldMap_ProjectOverlayPoint(param_1,param_2);
    }
    return;
  }
  iVar2 = (**(code **)(*piVar1 + 0x14))(local_1c);
  local_8 = *(undefined4 *)(iVar2 + 4);
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(local_28);
  local_10 = (float)*puVar3;
  local_c = (float)local_8;
  thunk_ObjectMgr_ReadFieldCCOrZero(param_1,param_2);
  WorldMap_ProjectOverlayPoint(param_1,param_2);
  return;
}

