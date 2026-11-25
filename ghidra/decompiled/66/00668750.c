
bool __fastcall ZlibFile_ReadPlainOrInflate(int *param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (((param_1[1] & 1U) == 0) && ((~param_1[1] & 4U) == 0)) {
    iVar2 = *param_1;
    iVar1 = *(int *)(*(int *)(iVar2 + 0x18) + 8);
    if (*(int *)(iVar2 + 0x128) == 0) {
      iVar2 = Crt_fseek(iVar1,*(int *)(iVar2 + 0x11c) + param_1[2],0);
      if ((iVar2 == 0) &&
         ((uVar3 = Crt_fread(param_2,1,param_3,iVar1), uVar3 == param_3 ||
          ((*(byte *)(iVar1 + 0xc) & 0x20) == 0)))) {
LAB_00668927:
        param_1[2] = param_1[2] + uVar3;
        if (param_4 != (uint *)0x0) {
          *param_4 = uVar3;
        }
        return true;
      }
    }
    else {
      uVar3 = param_1[2] - param_1[4];
      param_1[8] = param_2;
      param_1[9] = param_3;
      if ((uVar3 != 0) && (uVar3 < param_3)) {
        param_1[9] = uVar3;
      }
      iVar2 = Crt_fseek(iVar1,*(int *)(iVar2 + 0x11c) + param_1[3],0);
      if (iVar2 == 0) {
        iVar2 = param_1[9];
        while (iVar2 != 0) {
          if ((param_1[6] == 0) && ((*(byte *)(param_1 + 1) & 2) != 0)) {
            param_1[5] = (int)(param_1 + 0x13);
            uVar6 = *(int *)(*param_1 + 0x120) - param_1[3];
            if (uVar6 < 0x1001) {
              if (uVar6 == 0) {
                iVar2 = param_1[9];
                if (param_4 != (uint *)0x0) {
                  *param_4 = param_3 - iVar2;
                }
                return param_3 - iVar2 != 0;
              }
            }
            else {
              uVar6 = 0x1000;
            }
            uVar4 = Crt_fread(param_1 + 0x13,1,uVar6,iVar1);
            param_1[6] = uVar4;
            if (uVar4 != uVar6) goto LAB_00668803;
            param_1[3] = param_1[3] + uVar4;
          }
          iVar2 = param_1[9];
          iVar5 = zlib_inflate();
          if ((iVar5 != 0) && (iVar5 != 1)) goto LAB_00668803;
          param_1[4] = param_1[4] + (iVar2 - param_1[9]);
          if (uVar3 != 0) {
            uVar3 = uVar3 - (iVar2 - param_1[9]);
            param_1[8] = param_2;
            if ((uVar3 == 0) || (uVar6 = uVar3, param_3 <= uVar3)) {
              uVar6 = param_3;
            }
            param_1[9] = uVar6;
          }
          if (iVar5 == 1) {
            param_1[1] = param_1[1] & 0xfffffffd;
            zlib_inflateEnd();
            param_1[1] = param_1[1] & 0xfffffffb;
            break;
          }
          if (param_1[9] == 0) {
            uVar6 = param_1[1] & 0xfffffffd;
          }
          else {
            uVar6 = param_1[1] | 2;
          }
          param_1[1] = uVar6;
          iVar2 = param_1[9];
        }
        uVar3 = param_3 - param_1[9];
        goto LAB_00668927;
      }
    }
LAB_00668803:
    if ((*(byte *)(param_1 + 1) & 4) != 0) {
      zlib_inflateEnd();
      param_1[1] = param_1[1] & 0xfffffffb;
    }
    param_1[1] = param_1[1] | 1;
  }
  return false;
}

