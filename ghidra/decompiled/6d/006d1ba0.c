
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Sky_Init_SkyCloudLOD_SkySunGlare(undefined4 param_1)

{
  undefined4 *puVar1;
  
  _DAT_00ce9d14 = param_1;
  LightRef_CollectMatchingIdPtrs();
  _DAT_00ce9b6c = 0;
  DAT_00ce9b78 = 0;
  _DAT_00ce9b84 = 0;
  _DAT_00ce9b60 = 0;
  DAT_00ce9b64 = 0;
  _DAT_00ce9b68 = 0;
  _DAT_00ce9b70 = 0;
  _DAT_00ce9b74 = 0;
  DAT_00ce9b7c = 0;
  DAT_00ce9b80 = 0;
  _DAT_00ce9b88 = 0;
  _DAT_00ce9b8c = 0;
  _DAT_00ce9b90 = 0;
  DAT_00ce9b94 = 0;
  _DAT_00ce9b98 = 0;
  DAT_00ce9b9c = 0;
  _DAT_00ce9ba0 = 0;
  DAT_00ce9ba4 = 0;
  DAT_00ce9ba5 = 0;
  DAT_00ce9bb0 = 0xffffffff;
  DAT_00ce9bac = 0;
  DAT_00ce9bb4 = 0;
  DAT_00ce9bb8 = 0;
  puVar1 = &DAT_00ce9bc4;
  do {
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0xce9bcc);
  _DAT_00ce9bdc = 0;
  _DAT_00ce9bf8 = 0;
  _DAT_00ce9c00 = 0;
  SkyRing_FillVertsA8Idx300(0x3f800000);
  SkyCloud_ResetGridAllocTexB8(0,0);
  SkyDome_FillVertsC0Idx176(0x3f800000);
  TheTruncateItCalls_StoreAt8(0x3f19999a);
  Fill256BytesCe91d8Trunc(0x3f75c28f);
  _DAT_00ce9914 = 1;
  _DAT_00ce9cfc = DAT_00ce999c;
  DAT_00ce8c34 = 1;
  sunGlare_blp();
  moonGlare_blp();
  Sky_Load_sunCenter_moon_blp();
  thunk_stars_mdl();
  DAT_00ce9cf8 = 1;
  DAT_00ce9ba4 = 0;
  DAT_00ce99f8 = 0;
  _DAT_00ce9d18 = CVar_find_or_insert(0,&DAT_0082e570,SkyCloudLOD_SetClamped,1,0,0);
  CONSOLECOMMAND_InsertNameUnder64(1,&DAT_0086f484);
  DAT_00ce9d5c = 1;
  return;
}

