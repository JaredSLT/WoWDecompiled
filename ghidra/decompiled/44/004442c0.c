
undefined4 * WowIni_Construct(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x3c,s_E__build_buildWoW_ENGINE_Source__008350d0,0x1fe,0);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 3;
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_0080257c;
    puVar2 = puVar4 + 4;
    *puVar2 = 0;
    puVar4[5] = 0;
    *piVar1 = 0;
    WowIni_InitLinkSentinel();
    *puVar2 = puVar2;
    *piVar1 = -0x22222223;
    puVar4[5] = (uint)puVar2 | 1;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[2] = &PTR_FUN_008025d4;
    puVar4[6] = 0;
    if (*piVar1 != 0xc) {
      puVar2 = puVar4 + 4;
      while ((uVar3 = puVar4[5], (uVar3 & 1) == 0 && (uVar3 != 0))) {
        ProfileSECTION_LinkFromOffset(uVar3);
        ProfileInternal_SECTION_UnlinkNode();
      }
      *puVar2 = puVar2;
      *piVar1 = 0xc;
      puVar4[5] = (uint)puVar2 | 1;
    }
    puVar4[0xb] = 0xffffffff;
    puVar2 = puVar4 + 0xd;
    *puVar2 = 0;
    puVar4[0xe] = 0;
    *puVar2 = puVar2;
    puVar4[0xe] = (uint)puVar2 | 1;
    puVar4[0xc] = 0;
    *puVar4 = &PTR_FUN_008025cc;
    return puVar4;
  }
  return (undefined4 *)0x0;
}

