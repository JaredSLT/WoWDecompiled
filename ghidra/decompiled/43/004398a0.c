
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 OsNet_InitWinsock(void)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = Ordinal_115(0x202,&DAT_00885410);
  if (iVar2 != 0) {
    OsNet_LogWsaError(PTR_s_WSAStartup_failed_0083480c);
    return 0;
  }
  if (((char)_DAT_00885410 != '\0') &&
     (((char)_DAT_00885410 != '\x01' || ((char)((ushort)_DAT_00885410 >> 8) != '\0')))) {
    DAT_00885408 = LoadLibraryA(s_mswsock_dll_00834a9c);
    puVar1 = PTR_FUN_0088249c;
    if (DAT_00885408 != (HMODULE)0x0) {
      DAT_00885028 = (*(code *)PTR_FUN_0088249c)(DAT_00885408,s_AcceptEx_00834a90);
      DAT_0088502c = (*(code *)puVar1)(DAT_00885408,s_GetAcceptExSockaddrs_00834a78);
    }
    if (1 < DAT_00885410) {
      DAT_00885404 = LoadLibraryA(s_ws2_32_dll_00834a6c);
      if (DAT_00885404 != (HMODULE)0x0) {
        DAT_008855d0 = (*(code *)puVar1)(DAT_00885404,s_WSASend_00834a64);
        DAT_00885020 = (*(code *)puVar1)(DAT_00885404,s_WSARecv_00834a5c);
      }
    }
    return 1;
  }
  OsNet_LogWsaError(PTR_s_WSAStartup_wrong_version_00834810);
  return 0;
}

