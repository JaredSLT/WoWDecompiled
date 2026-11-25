
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMapObj_PickAdtOrObjDownRay(int *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  float local_14;
  int local_10;
  uint local_c;
  float local_8;
  
  local_38 = param_1[0x2a];
  local_34 = param_1[0x2b];
  local_30 = param_1[0x2c];
  local_2c = param_1[0x2a];
  local_28 = param_1[0x2b];
  local_24 = (float)param_1[0x2c] - _DAT_008022cc;
  local_14 = 1.0;
  local_8 = 1.0;
  cVar1 = AdtRay_ClipLineThenPickTris(&local_14,0x100,local_20);
  cVar2 = CMapObj_ClosestSlotRayMode4(&local_8,&local_18,&local_1c,&local_c);
  if (cVar1 == '\0') {
    if (cVar2 != '\0') goto LAB_006a8b24;
    local_2c = param_1[0x17];
    local_28 = param_1[0x18];
    local_24 = (float)param_1[0x1a] + _DAT_008022cc + (float)param_1[0x19];
    cVar1 = AdtRay_ClipLineThenPickTris(&local_14,0x100,local_20);
    cVar2 = CMapObj_ClosestSlotRayMode4(&local_8,&local_18,&local_1c,&local_c);
    if (cVar1 == '\0') goto LAB_006a8b24;
  }
  if ((cVar2 != '\0') && (local_14 < local_8)) {
    cVar2 = '\0';
  }
LAB_006a8b24:
  local_10 = -1;
  if (cVar2 == '\0') {
    if (cVar1 != '\0') {
      LinkOneChunkDcE0OrF4F8_SetC4And90();
      cVar1 = WorldXy_StoreSlot18OnHit();
      if (cVar1 == '\0') {
        local_10 = -1;
      }
      *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0xfd;
    }
  }
  else {
    LinkOneChunkA8AcOrB4B8();
    Collide_ApplyRecord10BitsToFlags(local_1c);
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_8 = 1.0;
    cVar1 = MapObj_XformD4RayFlag20Lerp(&local_38,&local_2c,*(undefined4 *)(local_1c + 0x7c),&local_c,&local_44,
                         &local_8);
    if (cVar1 != '\0') {
      local_10 = Collide_TableDwordFromRecordByte(*(undefined4 *)(local_1c + 0x7c),local_c);
      if ((*(byte *)(param_1 + 3) & 2) != 0) {
        (**(code **)(*param_1 + 0x10))(local_18,*(undefined4 *)(local_1c + 0x7c),&local_c,&local_44)
        ;
      }
      if ((*(byte *)(param_1 + 2) & 0x20) != 0) {
        param_1[0x38] = local_c & 0xffff;
      }
    }
    *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) | 2;
  }
  if ((*(byte *)(param_1 + 2) & 0x20) != 0) {
    param_1[0x37] = local_10;
  }
  return;
}

