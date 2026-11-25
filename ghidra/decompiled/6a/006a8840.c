
bool __fastcall
CMapObj_ClosestSlotRayMode4(undefined4 param_1,undefined4 param_2,float *param_3,uint *param_4,int *param_5,
            undefined2 *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  uint local_8;
  
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_3 = 1.0;
  local_14 = param_2;
  local_10 = param_1;
  uVar4 = DAT_00ca7da4;
  if ((DAT_00ca7da4 & 1) == 0) goto joined_r0x006a8877;
  do {
    uVar4 = 0;
    do {
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        return *param_4 != 0;
      }
      iVar2 = AabbInside_ForwardSecondArg(local_10,local_14);
      if ((iVar2 != 0) && (local_18 = *(int *)(uVar4 + 0x118), local_18 != 0)) {
        TransformOfAPoint(uVar4 + 0xd4);
        TransformOfAPoint(uVar4 + 0xd4);
        local_8 = *(uint *)(uVar4 + 0x138);
        if (((local_8 & 1) != 0) || (local_8 == 0)) {
          local_8 = 0;
        }
        for (; ((local_8 & 1) == 0 && (local_8 != 0));
            local_8 = *(uint *)(*(int *)(uVar4 + 0x130) + local_8 + 4)) {
          iVar2 = *(int *)(local_8 + 4);
          cVar1 = MapObj_InsideAabbIfSlot164(&local_28,&local_34,*(undefined4 *)(iVar2 + 0x7c));
          if ((cVar1 != '\0') && (iVar3 = Collide_RecordIfEnabled(*(undefined4 *)(iVar2 + 0x7c),0), iVar3 != 0)
             ) {
            DAT_00c63258 = 0;
            DAT_00c5a474 = 0;
            DAT_00c63260 = 0;
            DAT_00c7b378 = 0;
            DAT_00c63190 = 0;
            local_c = *param_3;
            local_4c = local_28;
            local_48 = local_24;
            local_44 = local_20;
            local_40 = local_34;
            local_3c = local_30;
            local_38 = local_2c;
            cVar1 = Wmo_RayQueryPushBatch(local_1c,&local_4c,&local_c,uVar4,0,4);
            if ((cVar1 != '\0') && (local_c < *param_3)) {
              *param_3 = local_c;
              *param_4 = uVar4;
              *param_5 = iVar2;
              if (DAT_00c62560 != (undefined2 *)0x0) {
                *param_6 = *DAT_00c62560;
              }
            }
          }
        }
      }
      uVar4 = *(uint *)(DAT_00ca7d9c + 4 + uVar4);
      if ((uVar4 & 1) != 0) break;
joined_r0x006a8877:
    } while (uVar4 != 0);
  } while( true );
}

