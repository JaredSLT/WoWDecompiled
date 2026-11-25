
void CWFrustum_FreeAll(void)

{
  uint uVar1;
  
  while (((uVar1 = DAT_00c7cd98, (DAT_00c7cd98 & 1) == 0 && (DAT_00c7cd98 != 0)) &&
         (DAT_00c7cd98 != 0))) {
    CameraClip_UnlinkCollideNode();
    SMem3_FreeLockedAlways1(uVar1,s___AVCWFrustum___00868690,0xfffffffe,0);
  }
  return;
}

