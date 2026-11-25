
/* WARNING: Removing unreachable block (ram,0x0074fc88) */

bool CpuId_CheckGenuineIntel(void)

{
  int *piVar1;
  
  piVar1 = (int *)cpuid_basic_info(0);
  return *piVar1 != 0;
}

