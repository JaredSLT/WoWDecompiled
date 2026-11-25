
DWORD SetSecurityInfo(HANDLE handle,SE_OBJECT_TYPE ObjectType,SECURITY_INFORMATION SecurityInfo,
                     PSID psidOwner,PSID psidGroup,PACL pDacl,PACL pSacl)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetSecurityInfo(handle,ObjectType,SecurityInfo,psidOwner,psidGroup,pDacl,pSacl);
  return DVar1;
}

