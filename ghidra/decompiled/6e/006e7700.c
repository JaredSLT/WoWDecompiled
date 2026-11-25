
/* WARNING: Removing unreachable block (ram,0x006e79e0) */
/* WARNING: Removing unreachable block (ram,0x006e791a) */
/* WARNING: Removing unreachable block (ram,0x006e792c) */
/* WARNING: Removing unreachable block (ram,0x006e793f) */
/* WARNING: Removing unreachable block (ram,0x006e794d) */
/* WARNING: Removing unreachable block (ram,0x006e7970) */
/* WARNING: Removing unreachable block (ram,0x006e7980) */
/* WARNING: Removing unreachable block (ram,0x006e7992) */
/* WARNING: Removing unreachable block (ram,0x006e79f0) */
/* WARNING: Type propagation algorithm not settling */

void __fastcall Spell_C_HandleSpellStart(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  longlong lVar3;
  int local_2c [4];
  undefined4 local_1c;
  byte local_16 [2];
  int local_14;
  
  CDataStore_ReadU16_WorldPacket(local_16);
  CDataStore_ReadU32_ObjectUpdate(local_2c);
  SegmentCount_Splat3(0);
  SpellTarget_ReadCastBlock();
  if ((local_16[0] & 0x20) == 0) {
    local_2c[2] = 0;
    local_2c[1] = 0;
  }
  else {
    CDataStore_ReadU32(local_2c + 2);
    CDataStore_ReadU32(local_2c + 1);
  }
  if ((((-1 < param_3) && (param_3 <= DAT_00c0d78c)) &&
      (local_14 = *(int *)(DAT_00c0d788 + param_3 * 4), local_14 != 0)) &&
     (iVar1 = TheTypedLookup(*param_2,param_2[1],0xc1f), iVar1 != 0)) {
    if (((*(byte *)(local_14 + 0x20) & 0x20) != 0) || ((*(byte *)(local_14 + 0x18) & 2) != 0)) {
      Unit_C_RefreshAmmoModel(local_2c[2]);
    }
    local_2c[3] = **(undefined4 **)(iVar1 + 8);
    local_1c = (*(undefined4 **)(iVar1 + 8))[1];
    lVar3 = TheActivePlayerGetter();
    if (lVar3 == CONCAT44(local_1c,local_2c[3])) {
      if (param_3 != DAT_00ceac58) {
        Spell_C_PlaySpellCastVisual(iVar1);
      }
      Unit_C_LaunchMissilesFromAttach();
      local_2c[3] = DAT_00b4e2d8;
      local_1c = DAT_00b4e2dc;
      if ((*(uint *)(local_14 + 0x18) & 0x400000) != 0) {
        Unit_C_BeginInteraction(local_2c + 3,0);
      }
      if ((local_2c[0] != 0) && ((*(byte *)(local_14 + 0x18) & 2) == 0)) {
        if ((*(byte *)(local_14 + 0x24) & 4) == 0) {
          puVar2 = *(undefined1 **)(local_14 + 0x1e0 + DAT_00c0e080 * 4);
        }
        else {
          puVar2 = &DAT_00882748;
        }
        FrameScript_SignalEventArgs(0x151,&DAT_008433e8,puVar2,local_2c[0]);
      }
    }
    else {
      if (((*(byte *)(local_14 + 0x20) & 0x20) != 0) || ((*(byte *)(local_14 + 0x18) & 2) != 0)) {
        Player_C_SetSheathSend1E0(2,1,1);
      }
      if ((local_16[0] & 1) == 0) {
        Spell_C_PlaySpellCastVisual(iVar1);
      }
    }
  }
  return;
}

