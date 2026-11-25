
/* re-ui.md: introduced as the function */

undefined4 * __fastcall CSimpleTop_Construct(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  CLayoutFrame_Construct();
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x330] = 0;
  param_1[0x331] = 0;
  puVar1 = param_1 + 0x330;
  *puVar1 = puVar1;
  param_1[0x32f] = 0x304;
  param_1[0x331] = (uint)puVar1 | 1;
  puVar1 = param_1 + 0x333;
  *puVar1 = 0;
  param_1[0x334] = 0;
  param_1[0x332] = 0;
  CSimpleTop_InitLinkSentinel();
  *puVar1 = puVar1;
  param_1[0x332] = 0x304;
  param_1[0x334] = (uint)puVar1 | 1;
  param_1[0x342] = 0;
  param_1[0x343] = 0;
  puVar1 = param_1 + 0x344;
  iVar3 = 0x24;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1 = puVar1 + 7;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x440] = 1;
  param_1[0x44a] = 0;
  param_1[1099] = 0;
  param_1[0x44c] = 0;
  param_1[0x44d] = 0;
  *param_1 = &PTR_FUN_0081c380;
  DAT_00cf0bd8 = param_1;
  HLAYER_InsertSorted(0x3f800000,0,CSimpleTop_DrainPendingThenClearNineStrata,param_1 + 0x1d);
  CSimpleTop_RegisterScreenHandlers();
  puVar1 = param_1 + 0x21;
  for (iVar3 = 0x30e; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  CSimpleTop_StoreScaledXY(0x3f800000,0x3f800000);
  param_1[0xf] = param_1[0xf] | 1;
  puVar1 = param_1 + 0x33e;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = param_1 + 0x335;
  local_8 = 9;
  do {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x18,s_E__build_buildWoW_ENGINE_Source__008783a4,0x17d,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
    *puVar1 = puVar2;
    puVar1 = puVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar1 = param_1 + 0x441;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  CSimpleTop_SampleCursor();
  HTEXTBLOCK_StoreDividedXY(local_10,local_c);
  Desaturate_bls();
  return param_1;
}

