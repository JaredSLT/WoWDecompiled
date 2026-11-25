
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Cmd_LogTerrainTextures(undefined4 param_1,char *param_2)

{
  undefined1 local_218 [256];
  undefined1 local_118 [256];
  uint local_18;
  undefined4 uStack_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*param_2 == '\0') {
    ConsoleClient_WriteLine();
    return 0;
  }
  FormatTime_mdy_HMS();
  OsPath_CreateWideDirAndParents();
  SStr_PrintfVaStack(local_218,0x100,s_Logs__s__s_log_008680b8,param_2,local_118);
  StormLog_OpenNamedSlot(local_218,1,&local_8);
  CTexture_LogUsageReport();
  local_10 = 0;
  local_c = 0;
  Cmd_SumTerrainTextureBytes();
  local_18 = local_10;
  uStack_14 = 0;
  thunk_StormLog_VPrintStampAndFlush(local_8,s_Terrain_Texture_in_Mbytes____2f_00868094,
               (double)((float)local_10 * _DAT_008026bc));
  thunk_StormLog_VPrintStampAndFlush(local_8,s_Total_terrain_textures___d_00868074,local_c);
  StormLog_FlushCloseFreeSlot();
  return 1;
}

