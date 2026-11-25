
undefined * __thiscall Spell_dbc_Copy(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_250;
  int local_24c;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  local_1c0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 4,4,0,0,0);
  local_1b8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 8,4,0,0,0);
  local_1b0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xc,4,0,0,0);
  local_1a8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x10,4,0,0,0);
  local_1a0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x14,4,0,0,0);
  local_198 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x18,4,0,0,0);
  local_190 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1c,4,0,0,0);
  local_188 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x20,4,0,0,0);
  local_180 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x24,4,0,0,0);
  local_178 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x28,4,0,0,0);
  local_170 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x2c,4,0,0,0);
  local_168 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x30,4,0,0,0);
  local_160 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x34,4,0,0,0);
  local_158 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x38,4,0,0,0);
  local_150 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x3c,4,0,0,0);
  local_148 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x40,4,0,0,0);
  local_140 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x44,4,0,0,0);
  local_138 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x48,4,0,0,0);
  local_130 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x4c,4,0,0,0);
  local_128 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x50,4,0,0,0);
  local_120 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x54,4,0,0,0);
  local_118 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x58,4,0,0,0);
  local_110 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x5c,4,0,0,0);
  local_108 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x60,4,0,0,0);
  local_100 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 100,4,0,0,0);
  local_f8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x68,4,0,0,0);
  local_f0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x6c,4,0,0,0);
  local_e8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x70,4,0,0,0);
  local_e0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x74,4,0,0,0);
  local_d8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x78,4,0,0,0);
  local_d0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x7c,4,0,0,0);
  local_c8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x80,4,0,0,0);
  local_c0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x84,4,0,0,0);
  local_b8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x88,4,0,0,0);
  local_b0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x8c,4,0,0,0);
  local_a8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x90,4,0,0,0);
  local_a0 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x94,4,0,0,0);
  local_98 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x98,4,0,0,0);
  local_90 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x9c,4,0,0,0);
  local_80 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xa0,8,0,0,0);
  local_78 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xa8,0x20,0,0,0);
  local_70 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 200,0x20,0,0,0);
  local_88 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xe8,4,0,0,0);
  local_68 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xec,4,0,0,0);
  local_60 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xf0,4,0,0,0);
  local_50 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0xf4,0xc,0,0,0);
  local_48 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x100,0xc,0,0,0);
  local_40 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x10c,0xc,0,0,0);
  local_38 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x118,0xc,0,0,0);
  local_30 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x124,0xc,0,0,0);
  local_28 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x130,0xc,0,0,0);
  local_20 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x13c,0xc,0,0,0);
  local_18 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x148,0xc,0,0,0);
  local_10 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x154,0xc,0,0,0);
  local_8 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x160,0xc,0,0,0);
  local_f4 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x16c,0xc,0,0,0);
  local_1a4 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x178,0xc,0,0,0);
  local_ec = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x184,0xc,0,0,0);
  local_164 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 400,0xc,0,0,0);
  local_e4 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x19c,0xc,0,0,0);
  local_230 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1a8,0xc,0,0,0);
  local_dc = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1b4,0xc,0,0,0);
  local_15c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1c0,0xc,0,0,0);
  local_d4 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1cc,8,0,0,0);
  local_58 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1d4,4,0,0,0);
  local_19c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1d8,4,0,0,0);
  local_cc = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x1dc,4,0,0,0);
  local_154 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1e4,4,0,0,0);
  local_c4 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1e0,4,0,0,0);
  local_1bc = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1dc,4,0,0,0);
  local_bc = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1d8,4,0,0,0);
  local_14c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1d4,4,0,0,0);
  local_b4 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1d0,4,0,0,0);
  local_194 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1cc,4,0,0,0);
  local_ac = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1c8,4,0,0,0);
  local_144 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x200,4,0,0,0);
  local_a4 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_208,4,0,0,0);
  local_1e8 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_204,4,0,0,0);
  local_9c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_200,4,0,0,0);
  local_13c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1fc,4,0,0,0);
  local_94 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1f8,4,0,0,0);
  local_18c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1f4,4,0,0,0);
  local_8c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1f0,4,0,0,0);
  local_134 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_1ec,4,0,0,0);
  local_84 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x224,4,0,0,0);
  local_1b4 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_22c,4,0,0,0);
  local_7c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_228,4,0,0,0);
  local_12c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_224,4,0,0,0);
  local_74 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_220,4,0,0,0);
  local_184 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_21c,4,0,0,0);
  local_6c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_218,4,0,0,0);
  local_124 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_214,4,0,0,0);
  local_64 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_210,4,0,0,0);
  local_20c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x248,4,0,0,0);
  local_5c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_250,4,0,0,0);
  local_11c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_24c,4,0,0,0);
  local_54 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_248,4,0,0,0);
  local_17c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_244,4,0,0,0);
  local_4c = SFile_ReadSyncOrEnqueueByKind(param_2,&local_240,4,0,0,0);
  local_114 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_23c,4,0,0,0);
  local_44 = SFile_ReadSyncOrEnqueueByKind(param_2,&local_238,4,0,0,0);
  local_1ac = SFile_ReadSyncOrEnqueueByKind(param_2,&local_234,4,0,0,0);
  local_3c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x26c,4,0,0,0);
  local_10c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x270,4,0,0,0);
  local_34 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x274,4,0,0,0);
  local_174 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x278,4,0,0,0);
  local_2c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x27c,4,0,0,0);
  local_104 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x280,4,0,0,0);
  local_1c4 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x284,8,0,0,0);
  local_24 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x28c,4,0,0,0);
  local_1c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x290,4,0,0,0);
  local_fc = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x294,4,0,0,0);
  local_14 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x298,4,0,0,0);
  local_c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x29c,0xc,0,0,0);
  local_16c = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x2a8,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x2ac,4,0,0,0);
  iVar3 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 0x2b0,4,0,0,0);
  if (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((
                                                  ((((((((((((((((((((((iVar3 == 0 || iVar2 == 0) ||
                                                                      local_c == 0) ||
                                                                     local_16c == 0) ||
                                                                    local_14 == 0) || local_fc == 0)
                                                                  || local_1c == 0) ||
                                                                 local_1c4 == 0) || local_24 == 0)
                                                               || local_104 == 0) || local_2c == 0)
                                                             || local_174 == 0) || local_34 == 0) ||
                                                           local_10c == 0) || local_3c == 0) ||
                                                         local_1ac == 0) || local_44 == 0) ||
                                                       local_114 == 0) || local_4c == 0) ||
                                                     local_17c == 0) || local_54 == 0) ||
                                                   local_11c == 0) || local_5c == 0) ||
                                                  local_20c == 0) || local_64 == 0) ||
                                                  local_124 == 0) || local_6c == 0) ||
                                                  local_184 == 0) || local_74 == 0) ||
                                                  local_12c == 0) || local_7c == 0) ||
                                                  local_1b4 == 0) || local_84 == 0) ||
                                                  local_134 == 0) || local_8c == 0) ||
                                                  local_18c == 0) || local_94 == 0) ||
                                                  local_13c == 0) || local_9c == 0) ||
                                                  local_1e8 == 0) || local_a4 == 0) ||
                                                  local_144 == 0) || local_ac == 0) ||
                                                  local_194 == 0) || local_b4 == 0) ||
                                                  local_14c == 0) || local_bc == 0) ||
                                                  local_1bc == 0) || local_c4 == 0) ||
                                                  local_154 == 0) || local_cc == 0) ||
                                                  local_19c == 0) || local_d4 == 0) ||
                                                  local_15c == 0) || local_dc == 0) ||
                                                  local_230 == 0) || local_e4 == 0) ||
                                                  local_164 == 0) || local_ec == 0) ||
                                                  local_1a4 == 0) || local_f4 == 0) || local_8 == 0)
                                                  || local_10 == 0) || local_18 == 0) ||
                                                  local_20 == 0) || local_28 == 0) || local_30 == 0)
                                                  || local_38 == 0) || local_40 == 0) ||
                                                  local_48 == 0) || local_50 == 0) || local_58 == 0)
                                                  || local_60 == 0) || local_68 == 0) ||
                                                local_70 == 0) || local_78 == 0) || local_80 == 0)
                                             || local_88 == 0) || local_90 == 0) || local_98 == 0)
                                          || local_a0 == 0) || local_a8 == 0) || local_b0 == 0) ||
                                       local_b8 == 0) || local_c0 == 0) || local_c8 == 0) ||
                                    local_d0 == 0) || local_d8 == 0) || local_e0 == 0) ||
                                 local_e8 == 0) || local_f0 == 0) || local_f8 == 0) ||
                              local_100 == 0) || local_108 == 0) || local_110 == 0) ||
                           local_118 == 0) || local_120 == 0) || local_128 == 0) || local_130 == 0)
                       || local_138 == 0) || local_140 == 0) || local_148 == 0) || local_150 == 0)
                   || local_158 == 0) || local_160 == 0) || local_168 == 0) || local_170 == 0) ||
               local_178 == 0) || local_180 == 0) || local_188 == 0) || local_190 == 0) ||
           local_198 == 0) || local_1a0 == 0) || local_1a8 == 0) || local_1b0 == 0) ||
       local_1b8 == 0) || local_1c0 == 0) || iVar1 == 0) {
    ConsoleClient_WriteLine();
    return (undefined *)0x0;
  }
  if (param_3 != 0) {
    *(int *)(param_1 + 0x1e0) = local_1e4 + param_3;
    *(int *)(param_1 + 0x1e4) = local_1e0 + param_3;
    *(int *)(param_1 + 0x1e8) = local_1dc + param_3;
    *(int *)(param_1 + 0x1ec) = local_1d8 + param_3;
    *(int *)(param_1 + 0x1f0) = local_1d4 + param_3;
    *(int *)(param_1 + 500) = local_1d0 + param_3;
    *(int *)(param_1 + 0x1f8) = local_1cc + param_3;
    *(int *)(param_1 + 0x1fc) = local_1c8 + param_3;
    *(int *)(param_1 + 0x204) = local_208 + param_3;
    *(int *)(param_1 + 0x208) = local_204 + param_3;
    *(int *)(param_1 + 0x20c) = local_200 + param_3;
    *(int *)(param_1 + 0x210) = local_1fc + param_3;
    *(int *)(param_1 + 0x214) = local_1f8 + param_3;
    *(int *)(param_1 + 0x218) = local_1f4 + param_3;
    *(int *)(param_1 + 0x21c) = local_1f0 + param_3;
    *(int *)(param_1 + 0x220) = local_1ec + param_3;
    *(int *)(param_1 + 0x228) = local_22c + param_3;
    *(int *)(param_1 + 0x22c) = local_228 + param_3;
    *(int *)(param_1 + 0x230) = local_224 + param_3;
    *(int *)(param_1 + 0x234) = local_220 + param_3;
    *(int *)(param_1 + 0x238) = local_21c + param_3;
    *(int *)(param_1 + 0x23c) = local_218 + param_3;
    *(int *)(param_1 + 0x240) = local_214 + param_3;
    *(int *)(param_1 + 0x244) = local_210 + param_3;
    *(int *)(param_1 + 0x24c) = local_250 + param_3;
    *(int *)(param_1 + 0x250) = local_24c + param_3;
    *(int *)(param_1 + 0x254) = local_248 + param_3;
    *(int *)(param_1 + 600) = local_244 + param_3;
    *(int *)(param_1 + 0x25c) = local_240 + param_3;
    *(int *)(param_1 + 0x260) = local_23c + param_3;
    *(int *)(param_1 + 0x264) = local_238 + param_3;
    *(int *)(param_1 + 0x268) = local_234 + param_3;
    return (undefined *)0x1;
  }
  *(undefined1 **)(param_1 + 0x1e0) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x1e4) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x1e8) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x1ec) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x1f0) = &DAT_00882748;
  *(undefined1 **)(param_1 + 500) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x1f8) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x1fc) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x204) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x208) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x20c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x210) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x214) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x218) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x21c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x220) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x228) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x22c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x230) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x234) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x238) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x23c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x240) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x244) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x24c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x250) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x254) = &DAT_00882748;
  *(undefined1 **)(param_1 + 600) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x25c) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x260) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x264) = &DAT_00882748;
  *(undefined1 **)(param_1 + 0x268) = &DAT_00882748;
  return &DAT_00882701;
}

