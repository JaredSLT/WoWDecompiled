
/* WARNING: Removing unreachable block (ram,0x0074fd96) */

undefined4 CpuidVersionInfo_ReturnOneIfMmxAndSse(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = cpuid_Version_info(1);
  if ((*(uint *)(iVar1 + 8) & 0x800000) == 0) {
    uVar2 = 0;
  }
  else if ((*(uint *)(iVar1 + 8) & 0x2000000) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

