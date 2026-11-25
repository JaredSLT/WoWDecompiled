
/* WARNING: Removing unreachable block (ram,0x00750193) */
/* WARNING: Removing unreachable block (ram,0x00750181) */
/* WARNING: Removing unreachable block (ram,0x00750155) */
/* WARNING: Removing unreachable block (ram,0x00750139) */
/* WARNING: Removing unreachable block (ram,0x0075012e) */

undefined8 Cpuid_AuthenticAMDFeatureMask(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  char local_2c [4];
  char acStack_28 [4];
  char acStack_24 [4];
  char cStack_20;
  int local_1c;
  uint local_18;
  int local_14;
  char cStack_10;
  undefined4 local_c;
  uint local_8;
  
  cStack_10 = s_UnknownVendr_00818a48[0xc];
  local_2c = (char  [4])s_AuthenticAMD_00818a38._0_4_;
  acStack_28 = (char  [4])s_AuthenticAMD_00818a38._4_4_;
  acStack_24 = (char  [4])s_AuthenticAMD_00818a38._8_4_;
  cStack_20 = s_AuthenticAMD_00818a38[0xc];
  cpuid_basic_info(0);
  local_8 = 1;
  piVar7 = (int *)cpuid_basic_info(0);
  local_18 = piVar7[2];
  local_1c = piVar7[1];
  local_14 = piVar7[3];
  if (*piVar7 != 0) {
    puVar2 = (undefined4 *)cpuid_Version_info(1);
    local_c = *puVar2;
    local_8 = -(uint)((puVar2[2] & 0x800000) != 0) & 0x20 | 3 |
              -(uint)((puVar2[2] & 0x2000000) != 0) & 0x40;
    puVar3 = (uint *)cpuid(0x80000000);
    local_18 = puVar3[2];
    if (0x80000000 < *puVar3) {
      iVar5 = cpuid(0x80000001);
      local_18 = *(uint *)(iVar5 + 8);
      local_8 = local_8 | 4 | -(uint)((local_18 & 0x80000000) != 0) & 0x80;
      iVar5 = 0xc;
      pcVar6 = local_2c;
      piVar7 = &local_1c;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        iVar4 = *piVar7;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        piVar7 = (int *)((int)piVar7 + 1);
      } while (cVar1 == (char)iVar4);
      local_8 = local_8 | -(uint)((local_18 & 0x40000000) != 0) & 0x100 |
                -(uint)((local_18 & 0x400000) != 0) & 0x200;
    }
  }
  return CONCAT44(local_18,local_8);
}

