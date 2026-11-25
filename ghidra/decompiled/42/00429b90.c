
uint __fastcall Cpu_ClassifyVendorFeatures(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char local_34 [12];
  uint local_28;
  uint local_20;
  uint local_1c;
  int local_10;
  uint local_8;
  
  if (DAT_00884408 != 0) {
    *param_1 = DAT_0088440c;
    return DAT_00884410;
  }
  DAT_00884408 = 1;
  uVar2 = 0;
  DAT_0088441c = GetSystemInfo_ProcessorCount();
  DAT_00884418 = 1;
  DAT_00884414 = 1;
  iVar1 = CpuId_FillFeatureWords(local_34);
  if (iVar1 != 0) {
    uVar2 = (uint)((local_20 & 0x10) != 0);
    if ((local_20 & 0x800000) != 0) {
      uVar2 = uVar2 | 2;
    }
    if ((local_20 & 0x2000000) != 0) {
      uVar2 = uVar2 | 4;
    }
    if (local_10 < 0) {
      uVar2 = uVar2 | 8;
    }
    iVar1 = _strncmp(local_34,"GenuineIntelAuthenticAMDCyrixInsteadCentaurHalls",0xc);
    if (iVar1 == 0) {
      DAT_0088440c = 1;
      if ((local_20 & 0x4000000) != 0) {
        uVar2 = uVar2 | 0x10;
      }
      if ((3 < local_28) && (local_1c >> 0x18 != 0)) {
        uVar2 = uVar2 | 0x40;
        DAT_00884418 = (local_1c >> 0x18) + 1;
      }
    }
    else {
      iVar1 = _strncmp(local_34,"AuthenticAMDCyrixInsteadCentaurHalls",0xc);
      if (iVar1 == 0) {
        DAT_0088440c = 2;
        if ((local_8 & 0xff) != 0) {
          uVar2 = uVar2 | 0x40;
          DAT_00884418 = (local_8 & 0xff) + 1;
        }
      }
      else {
        iVar1 = _strncmp(local_34,"CyrixInsteadCentaurHalls",0xc);
        if (iVar1 != 0) {
          _strncmp(local_34,"CentaurHalls",0xc);
        }
      }
    }
  }
  DAT_00884410 = uVar2 | 0x80000000;
  if ((uVar2 & 0x40) != 0) {
    CheckCpu_ProbeThreads();
  }
  cpu_log();
  *param_1 = DAT_0088440c;
  return DAT_00884410;
}

