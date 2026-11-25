
/* archives.md: introduced as the function */

undefined4 __fastcall OpenContentArchive_or_Failed_to_open(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_108 [260];
  
  iVar2 = 0;
  do {
    FormatDataPrefix_ss(iVar2,param_1);
    iVar1 = SFile2_OpenMpqOrFile(local_108,param_2,0,DAT_008826bc + param_3 * 4);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = SErr_GetCachedError();
    if (iVar1 == 0x26) {
      iVar1 = -0x7aefff7d;
LAB_00403b62:
      SErr_FatalViaStack0c(iVar1,s_Failed_to_open_archive__s_0082edd0,local_108);
    }
    else if ((iVar1 == -0x7aefff94) || (iVar1 == -0x7aefff7d)) goto LAB_00403b62;
    iVar2 = iVar2 + 1;
    if (1 < iVar2) {
      return 0;
    }
  } while( true );
}

