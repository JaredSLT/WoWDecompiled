
/* WARNING: Removing unreachable block (ram,0x00429996) */
/* WARNING: Removing unreachable block (ram,0x0042998c) */
/* WARNING: Removing unreachable block (ram,0x00429979) */
/* WARNING: Removing unreachable block (ram,0x00429963) */
/* WARNING: Removing unreachable block (ram,0x00429959) */
/* WARNING: Removing unreachable block (ram,0x00429938) */
/* WARNING: Removing unreachable block (ram,0x0042991f) */

undefined8 __fastcall CpuId_FillFeatureWords(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar6;
  undefined4 local_10;
  
  puVar5 = param_3;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_10 = 0;
  uVar6 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
          | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar1 = uVar6 ^ 0x200000;
  if (((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x200) != 0) * 0x200 |
       (uint)((uVar1 & 0x100) != 0) * 0x100 | (uint)((uVar1 & 0x40) != 0) * 0x40 |
       (uint)((uVar1 & 0x10) != 0) * 0x10 | (uint)((uVar1 & 4) != 0) * 4 |
       (uint)((uVar1 & 0x200000) != 0) * 0x200000 | (uint)((uVar1 & 0x40000) != 0) * 0x40000) !=
      uVar6) {
    puVar5 = (uint *)cpuid_basic_info(0);
    uVar1 = *puVar5;
    uVar4 = puVar5[1];
    uVar3 = puVar5[2];
    uVar6 = puVar5[3];
    if (uVar1 != 0) {
      param_3[3] = uVar1;
      *param_3 = uVar4;
      param_3[1] = uVar3;
      param_3[2] = uVar6;
      puVar5 = (uint *)cpuid(0x80000000);
      uVar6 = *puVar5;
      if (0x80000000 < uVar6) {
        param_3[7] = uVar6;
        local_10 = 1;
        if (3 < uVar1) {
          puVar5 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
          param_3[6] = *puVar5;
        }
        iVar2 = cpuid_Version_info(1);
        uVar1 = *(uint *)(iVar2 + 4);
        param_3[5] = *(uint *)(iVar2 + 8);
        param_3[4] = uVar1;
        if (0x80000007 < uVar6) {
          iVar2 = cpuid(0x80000008);
          param_3[0xb] = *(uint *)(iVar2 + 0xc);
        }
        if (0x80000003 < uVar6) {
          puVar5 = (uint *)cpuid_brand_part3_info(0x80000004);
          param_3[10] = *puVar5;
        }
        iVar2 = cpuid(0x80000001);
        uVar1 = *(uint *)(iVar2 + 0xc);
        param_3[9] = *(uint *)(iVar2 + 8);
        param_3[8] = uVar1;
      }
    }
  }
  return CONCAT44(param_2,local_10);
}

