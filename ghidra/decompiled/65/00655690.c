
undefined4
SFile_OpenArchiveFromPath(char *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5,
            int param_6)

{
  char *_Str;
  int iVar1;
  char *pcVar2;
  UINT UVar3;
  BOOL BVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  ushort uVar8;
  uint *puVar9;
  uint local_260 [65];
  undefined1 local_15c [259];
  undefined1 local_59;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  DWORD local_2c [2];
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  DWORD local_10;
  DWORD local_c;
  DWORD local_8;
  
  _Str = param_1;
  if (param_4 == (undefined4 *)0x0) {
LAB_006556b2:
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_4 = 0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) goto LAB_006556b2;
  SFile_InitHashTable();
  SStr_CopyCapped(local_15c,_Str,0x104);
  local_59 = 0;
  iVar1 = Import_GetFileAttributesA();
  if (iVar1 == 0) {
    if ((*_Str != '\\') && (*_Str != '/')) {
      pcVar2 = _strstr(_Str,&DAT_00866830);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = _strstr(_Str,&DAT_0086682c);
        if (pcVar2 == (char *)0x0) {
          SFile_JoinBasePath(0);
          goto LAB_0065573d;
        }
      }
    }
    SStr_CopyCapped(local_15c,_Str,0x104);
  }
LAB_0065573d:
  SStr_CopyCapped(&param_1,local_15c,4);
  UVar3 = GetDriveTypeA((LPCSTR)&param_1);
  puVar9 = local_260;
  for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  local_10 = 0;
  BVar4 = GetVolumeInformationA
                    ((LPCSTR)&param_1,(LPSTR)0x0,0,(LPDWORD)0x0,(LPDWORD)0x0,&local_10,
                     (LPSTR)local_260,0x104);
  if (BVar4 == 0) {
    param_1 = (char *)0x0;
  }
  else {
    local_2c[0] = 0;
    local_c = 0;
    local_8 = 0;
    local_2c[1] = 0;
    BVar4 = GetDiskFreeSpaceA((LPCSTR)&param_1,local_2c,&local_c,&local_8,local_2c + 1);
    if (BVar4 == 0) {
      param_1 = (char *)0x0;
    }
    else {
      uVar5 = local_10 & 4 ^ local_260[0] ^ local_8 ^ local_c ^ UVar3;
      uVar8 = (ushort)(uVar5 >> 0x10) ^ (ushort)uVar5;
      if ((uVar8 == 0x1f00) || (param_1 = (char *)0x0, uVar8 == 0x805)) {
        param_1 = (char *)0x1;
      }
    }
  }
  if (((param_3 & 1) != 0) && (param_1 == (char *)0x0)) {
    SErr_SetCachedError(0xf);
    return 0;
  }
  if ((param_5 == 0) || ((param_6 == 0 || ((param_3 & 0x10) == 0)))) {
    local_24 = local_15c;
    local_20 = 0x80000000;
    local_1c = 1;
    local_18 = 3;
    local_14 = 0x80;
    piVar6 = (int *)OsFile_OpenHandleOrBufferedStream(&local_24,0);
    if (piVar6 == (int *)0x0) goto LAB_0065593b;
  }
  else {
    if ((param_3 & 0x10) != 0x10) goto LAB_0065593b;
    local_24 = local_15c;
    local_38 = param_5;
    local_20 = 0x80000000;
    local_1c = 1;
    local_18 = 3;
    local_14 = 0x80;
    local_34 = param_6;
    local_30 = 0x1000;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0x1000;
    local_44 = 4;
    local_40 = 0;
    local_3f = 1;
    local_3c = 1;
    iVar1 = OsFile_OpenHandleOrBufferedStream(&local_24,0);
    if (iVar1 == 0) goto LAB_0065593b;
    iVar1 = IOARC4Unit_Alloc118Construct(&local_38,iVar1);
    if (iVar1 == 0) {
      SFile_DecRefDeleteChain();
      SErr_SetCachedError(2);
      return 0;
    }
    piVar6 = (int *)IOAlignUnit_Alloc40Construct(&local_50,iVar1);
    if (piVar6 == (int *)0x0) {
      SFile_DecRefDeleteChain();
      SErr_SetCachedError(2);
      return 0;
    }
  }
  if (piVar6 != (int *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x2a0,s___AUARCHIVEREC_SFile_Storm___008666b4,0xfffffffe,8);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      SFile_ClearArchiveLink();
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 8));
      InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x20));
      *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
    SStr_CopyCapped(iVar1 + 0x3c,local_15c,0x104);
    *(int **)(iVar1 + 0x140) = piVar6;
    *(undefined4 *)(iVar1 + 0x148) = param_2;
    if (param_1 == (char *)0x0) {
      if ((param_3 & 2) == 0) {
        *(undefined4 *)(iVar1 + 0x29c) = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x29c) = 1;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x29c) = 3;
    }
    *(uint *)(iVar1 + 0x144) = param_3 >> 2 & 1;
    (**(code **)(*piVar6 + 0x10))(local_58);
    *(undefined4 *)(iVar1 + 0x280) = 0;
    *(undefined4 *)(iVar1 + 0x284) = local_58[0];
    *(undefined4 *)(iVar1 + 0x298) = 0;
    uVar7 = SFile_OpenMpq(param_1,param_4);
    return uVar7;
  }
LAB_0065593b:
  SErr_SetCachedError(2);
  return 0;
}

