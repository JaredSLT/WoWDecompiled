
bool __fastcall
NameFilter_WalkWideReturnCode(int param_1,short *param_2,int param_3,uint *param_4,int *param_5,char param_6,
            char param_7,char param_8)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_820;
  short *local_20;
  int local_1c;
  int local_18;
  ushort *local_14;
  int local_10;
  int local_c [2];
  
  puVar3 = param_4;
  if (param_3 == 0) {
    return false;
  }
  local_20 = param_2;
  iVar8 = SDir_Utf8ToWide(&local_820,0x400,param_3,0x7fffffff,0,0);
  if (((iVar8 != 0) || (param_1 < 0)) || (7 < param_1)) {
    return (bool)0xc;
  }
  WORLDTEXTSTRING_SelectPtrAndCount(&local_18);
  param_4 = (uint *)0xffffffff;
  local_10 = -1;
  local_14 = (ushort *)((int)&local_820 + 2);
  *param_5 = 0;
  *puVar3 = 0;
  if ((short)local_820 != 0) {
    do {
      *puVar3 = *puVar3 + 1;
      sVar5 = (short)local_820;
      if (*param_5 == 0) {
        cVar4 = DispatchCharClass_LatinHangulCjkAscii();
        if (cVar4 == '\0') {
          cVar4 = DispatchCharClass_LatinHangulCjkAscii();
          if (cVar4 == '\0') goto LAB_006c97ef;
          *param_5 = local_18;
        }
        else {
          *param_5 = local_1c;
        }
LAB_006c977a:
        uVar2 = *puVar3;
        if (2 < uVar2) {
          if (*param_5 == 1) {
            sVar5 = Crt_LockSlotLazyInit_2(*(undefined2 *)(&stack0xfffff7da + uVar2 * 2));
            sVar6 = Crt_LockSlotLazyInit_2(*(undefined2 *)(&stack0xfffff7dc + *puVar3 * 2));
            sVar7 = Crt_LockSlotLazyInit_2(*(undefined2 *)(&stack0xfffff7de + *puVar3 * 2));
            if (sVar5 == sVar6) {
              bVar11 = sVar5 == sVar7;
LAB_006c9886:
              if (bVar11) {
                return (bool)9;
              }
            }
          }
          else if (*(short *)(&stack0xfffff7dc + uVar2 * 2) == sVar5) {
            bVar11 = *(short *)(&stack0xfffff7da + uVar2 * 2) == sVar5;
            goto LAB_006c9886;
          }
        }
      }
      else {
LAB_006c97ef:
        cVar4 = DispatchCharClass_LatinHangulCjkAscii();
        if (cVar4 != '\0') goto LAB_006c977a;
        if (local_20 == (short *)0x0) {
          return (bool)3;
        }
        sVar6 = *local_20;
        psVar9 = local_20;
        while( true ) {
          if (sVar6 == 0) {
            return (bool)3;
          }
          if (sVar6 == sVar5) break;
          sVar6 = psVar9[1];
          psVar9 = psVar9 + 1;
        }
        if (sVar5 == 0x27) {
          if (*puVar3 == 1) {
            return (bool)7;
          }
          if (-1 < (int)param_4) {
            return (bool)8;
          }
          param_4 = (uint *)(*puVar3 - 1);
        }
        else if (sVar5 == 0x20) {
          uVar2 = *puVar3;
          if (uVar2 == 1) {
            return (bool)10;
          }
          if ((1 < uVar2) && (local_10 == uVar2 - 2)) {
            return (bool)0xb;
          }
          local_10 = uVar2 - 1;
        }
      }
      uVar2 = DAT_00ce894c;
      uVar1 = *local_14;
      local_820 = (uint)uVar1;
      local_14 = local_14 + 1;
    } while (uVar1 != 0);
    if (1 < *puVar3) {
      iVar8 = *puVar3 - 1;
      if (param_4 == (uint *)iVar8) {
        return (bool)7;
      }
      if (local_10 == iVar8) {
        return (bool)10;
      }
      if ((param_6 != '\0') && (uVar10 = 0, DAT_00ce894c != 0)) {
        do {
          iVar8 = Pcre_ExecCopyOvector(1,local_c,0);
          while (iVar8 == 0) {
            if (-1 < local_c[0]) {
              return (bool)6;
            }
            iVar8 = Pcre_ExecCopyOvector(1,local_c,0);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar2);
      }
      uVar2 = DAT_00ce8940;
      if ((param_7 != '\0') && (uVar10 = 0, DAT_00ce8940 != 0)) {
        do {
          iVar8 = Pcre_ExecCopyOvector(1,local_c,0);
          while (iVar8 == 0) {
            if (-1 < local_c[0]) {
              return (bool)6;
            }
            iVar8 = Pcre_ExecCopyOvector(1,local_c,0);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar2);
      }
      uVar2 = DAT_00ce8934;
      if ((param_8 != '\0') && (uVar10 = 0, DAT_00ce8934 != 0)) {
        do {
          iVar8 = Pcre_ExecCopyOvector(1,local_c,0);
          while (iVar8 == 0) {
            if (-1 < local_c[0]) {
              return (bool)6;
            }
            iVar8 = Pcre_ExecCopyOvector(1,local_c,0);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar2);
      }
      return (bool)0xd;
    }
  }
  return *puVar3 != 0;
}

