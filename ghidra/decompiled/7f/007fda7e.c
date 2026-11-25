
LSTATUS RegOpenKeyA(HKEY hKey,LPCSTR lpSubKey,PHKEY phkResult)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007fda7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegOpenKeyA(hKey,lpSubKey,phkResult);
  return LVar1;
}

