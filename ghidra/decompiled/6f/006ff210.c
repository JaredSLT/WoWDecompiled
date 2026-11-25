
/* WARNING: Removing unreachable block (ram,0x006ff235) */
/* WARNING: Removing unreachable block (ram,0x006ff26d) */

void __fastcall luaU_LoadHeader(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  luaU_badSignature();
  uVar1 = luaU_LoadByte_OrEOZ();
  uVar3 = uVar1 & 0xff;
  if (0x50 < uVar3) {
    luaG_runerror(*param_1,s__s_too_new__read_version__d__d__e_00872054,param_1[4],(int)uVar3 >> 4,
                 uVar1 & 0xf,5,0);
  }
  if (uVar3 < 0x50) {
    luaG_runerror(*param_1,s__s_too_old__read_version__d__d__e_0087201c,param_1[4],(int)uVar3 >> 4,
                 uVar1 & 0xf,5,0);
  }
  uVar1 = luaU_LoadByte_OrEOZ();
  uVar3 = Code_b8010000_5();
  param_1[3] = (uint)(uVar3 != (uVar1 & 0xff));
  luaU_CheckSize(&DAT_00872018);
  luaU_CheckSize(s_size_t_00872010);
  luaU_CheckSize(s_Instruction_00872004);
  luaU_CheckSize(&DAT_00872000);
  luaU_CheckSize(&DAT_0084fafc);
  luaU_CheckSize(&DAT_0084faf8);
  luaU_CheckSize(&DAT_0084faf4);
  luaU_CheckSize(s_number_00871940);
  luaU_LoadNumber8_MaybeSwap();
  iVar2 = TheTruncateItCalls();
  if (iVar2 != 0x1df5e76) {
    luaG_runerror(*param_1,s_unknown_number_format_in__s_00871fe4,param_1[4]);
  }
  return;
}

