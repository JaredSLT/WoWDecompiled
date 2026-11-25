
/* WARNING: Removing unreachable block (ram,0x0074fcfb) */

undefined4 CpuidVersionInfo_ReturnOneIfMmxSseSse2(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = cpuid_Version_info(1);
  uVar3 = *(uint *)(iVar1 + 8);
  if ((uVar3 & 0x800000) == 0) {
    uVar2 = 0;
  }
  else if ((uVar3 & 0x2000000) == 0) {
    uVar2 = 0;
  }
  else if ((uVar3 & 0x4000000) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

