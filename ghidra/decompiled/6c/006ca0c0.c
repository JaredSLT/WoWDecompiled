
void __thiscall WardenClient_ReadByteRecord(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  CDataStore_ReadU32_ObjectUpdate(&param_2);
  uVar2 = 0;
  *param_1 = param_2;
  if (param_2 == 0) {
    param_1[1] = 0;
    return;
  }
  uVar1 = SMem3_AllocThenZeroIfFlag8(param_2,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0xf9,0);
  param_1[1] = uVar1;
  if (*param_1 != 0) {
    do {
      TheByteReader(param_1[1] + uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *param_1);
  }
  return;
}

