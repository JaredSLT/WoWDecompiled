
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: named as code in this sentence */

void __fastcall WorldLight_RefreshFogAndAmbient(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float local_8;
  
  iVar6 = WorldFrame_FillDayNight_Ptr();
  local_8 = 0.0;
  if (param_1 == 0) {
    local_8 = _DAT_00ce984c * _DAT_007ffd70;
    if (local_8 == DAT_007ffd74) {
      ClearBit_DAT_00ce99f8();
    }
    else {
      RetPop8_25(local_8,0xff202020);
    }
    Store_Store_DAT_00ce9bcc_OneOrProduct_DAT_00ce9ba0();
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar6 + 0x18) = *param_2;
      *(undefined4 *)(iVar6 + 0x1c) = param_2[1];
      *(undefined4 *)(iVar6 + 0x20) = param_2[2];
    }
    Light_RefreshTableThenSkyStep();
    ClearBit_DAT_00ce99f8();
  }
  Fog_UpdatePushedEndStartColor();
  Cmd_setShadow_StorePtr();
  fVar4 = (_DAT_007ff9d8 - local_8) * _DAT_007ffe58 + _DAT_008029cc;
  ScaleRgb8_AddFf_KeepAlpha((uint)fVar4 >> 0xe & 0xff);
  uVar7 = (uint)fVar4 >> 0xe & 0xff;
  uVar3 = *(uint *)(iVar6 + 0x174);
  *(uint *)(iVar6 + 0x174) =
       (uint)CONCAT11((char)((uVar3 >> 0x10 & 0xff) * uVar7 + 0xff >> 8),
                      (char)((uVar3 >> 8 & 0xff) * uVar7 + 0xff >> 8)) << 8 |
       (uVar3 & 0xff) * uVar7 + 0xff >> 8 & 0xff | uVar3 & 0xff000000;
  iVar5 = DAT_00c89ef0;
  CharacterModelBase_CopyNormalizeVec3(iVar6 + 0x168);
  bVar1 = *(byte *)(iVar6 + 0x179);
  bVar2 = *(byte *)(iVar6 + 0x178);
  *(float *)(iVar5 + 0xac) = (float)*(byte *)(iVar6 + 0x17a) * _DAT_008026c8;
  *(float *)(iVar5 + 0xb0) = (float)bVar1 * _DAT_008026c8;
  *(float *)(iVar5 + 0xb4) = (float)bVar2 * _DAT_008026c8;
  bVar1 = *(byte *)(iVar6 + 0x175);
  bVar2 = *(byte *)(iVar6 + 0x174);
  *(float *)(iVar5 + 0xb8) = (float)*(byte *)(iVar6 + 0x176) * _DAT_008026c8;
  *(float *)(iVar5 + 0xbc) = (float)bVar1 * _DAT_008026c8;
  *(float *)(iVar5 + 0xc0) = (float)bVar2 * _DAT_008026c8;
  bVar1 = *(byte *)(iVar6 + 0xcd);
  bVar2 = *(byte *)(iVar6 + 0xcc);
  *(float *)(iVar5 + 0xc4) = (float)*(byte *)(iVar6 + 0xce) * _DAT_008026c8;
  *(float *)(iVar5 + 200) = (float)bVar1 * _DAT_008026c8;
  *(float *)(iVar5 + 0xcc) = (float)bVar2 * _DAT_008026c8;
  return;
}

