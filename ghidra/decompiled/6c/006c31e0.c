
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall DayNight_ScaleRgbStoreSpan(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  iVar4 = WorldFrame_FillDayNight_Ptr();
  if ((*(byte *)(param_1 + 0xc) & 2) == 0) {
    bVar1 = *(byte *)(iVar4 + 0x72);
    bVar2 = *(byte *)(iVar4 + 0x71);
    bVar3 = *(byte *)(iVar4 + 0x70);
    uVar7 = *(undefined4 *)(iVar4 + 0x78);
    uVar6 = *(undefined4 *)(iVar4 + 0x74);
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x20);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    while( true ) {
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) goto LAB_006c327a;
      if ((*(byte *)(*(int *)(uVar5 + 8) + 8) & 0x10) != 0) break;
      uVar5 = *(uint *)(*(int *)(param_1 + 0x18) + uVar5 + 4);
    }
    if ((*(int *)(uVar5 + 8) != 0) && (*(int *)(*(int *)(uVar5 + 8) + 0x98) != 0)) {
      bVar1 = *(byte *)(iVar4 + 0x82);
      bVar2 = *(byte *)(iVar4 + 0x81);
      bVar3 = *(byte *)(iVar4 + 0x80);
      uVar7 = *(undefined4 *)(iVar4 + 0x88);
      uVar6 = *(undefined4 *)(iVar4 + 0x84);
      goto LAB_006c32f4;
    }
LAB_006c327a:
    bVar1 = *(byte *)(iVar4 + 0x72);
    bVar2 = *(byte *)(iVar4 + 0x71);
    bVar3 = *(byte *)(iVar4 + 0x70);
    uVar7 = *(undefined4 *)(iVar4 + 0x78);
    uVar6 = *(undefined4 *)(iVar4 + 0x74);
  }
LAB_006c32f4:
  local_8 = (uint)bVar3;
  local_10 = (float)bVar2 * _DAT_008026c8;
  local_14 = (float)bVar1 * _DAT_008026c8;
  local_c = (float)local_8 * _DAT_008026c8;
  LightState_StoreSpanScaleVec3(&local_14,uVar6,uVar7);
  return;
}

