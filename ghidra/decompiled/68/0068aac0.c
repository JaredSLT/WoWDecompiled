
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall LiquidTex_Load30BlpReturnFrame(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 local_128 [256];
  undefined **local_28;
  undefined4 local_24;
  undefined4 **local_20;
  uint local_1c;
  undefined4 local_18;
  float local_14;
  uint local_10;
  int iStack_c;
  undefined1 local_5;
  
  uVar1 = TheTruncateItCalls();
  uVar2 = thunk_ServerLink_TruncTickOrTsc();
  iVar6 = 0;
  local_14 = ((float)(uVar2 % uVar1) / (float)(int)uVar1) * _DAT_00807330;
  iStack_c = (int)ROUND(local_14 - _DAT_00869ffc);
  if ((&DAT_00c89da4)[param_1] == '\0') {
    local_5 = 1;
    piVar5 = &DAT_00c811c0 + param_1 * 0x1e;
    local_10 = uVar1;
    do {
      if (*piVar5 == 0) {
        local_20 = &local_20;
        local_1c = (uint)&local_20 | 1;
        local_24 = 8;
        local_18 = 0;
        local_28 = &PTR_FUN_007ffa10;
        SStr_PrintfVaStack(local_128,0x100,(&PTR_s_XTextures_river_lake_a__d_blp_0086a000)[param_1],
                     iVar6 + 1);
        puVar3 = (undefined4 *)CGxDevice_PackFlagsClampAc(3,1,1,0,0,0,DAT_00c6297c,0);
        iVar4 = Texture_LoadTgaOrBlp(*puVar3,1,0);
        *piVar5 = iVar4;
        SysMessage_FlushStatus();
        CStatus_Dtor_UnlinkList();
      }
      iVar4 = Texture_WaitField140OrError57(0);
      if (iVar4 == 0) {
        local_5 = 0;
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < 0x1e);
    (&DAT_00c89da4)[param_1] = local_5;
  }
  *(undefined4 *)(&DAT_00c81188 + param_1 * 4) = DAT_00c7b2a0;
  return (&DAT_00c811c0)[param_1 * 0x1e + iStack_c];
}

