
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall WowIni_AllocChunk(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_1;
  if (param_1 < 5) {
    uVar1 = 4;
  }
  puVar2 = (undefined4 *)
           SMem3_AllocThenZeroIfFlag8(uVar1 + 0x14,s_E__build_buildWoW_ENGINE_Source__008350d0,0x52,0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = param_1;
    puVar2[2] = 0;
    puVar2[4] = 0;
    return;
  }
  _DAT_0000000c = param_1;
  _DAT_00000008 = 0;
  _DAT_00000010 = 0;
  return;
}

