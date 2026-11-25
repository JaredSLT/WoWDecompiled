
int __thiscall WowConnection_SendSpansOrQueue(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte *unaff_EBX;
  int *piVar8;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar5 = *(int *)(param_2 + 0x10);
  iVar1 = *(int *)(param_4 + 0x10);
  CDataStore_ReadSpan(&local_14,iVar5);
  CDataStore_ReadSpan(&local_10,iVar1);
  local_c = param_1 + 0xf0;
  param_4 = 2;
  Import_EnterCriticalSection();
  if (iVar5 < 1) {
    param_4 = 2;
  }
  else if (*(int *)(param_1 + 0x10) == 5) {
    if ((DAT_00c2a3b8 == 0) &&
       (((*(uint *)(param_1 + 0xd0) & 1) != 0 || (*(uint *)(param_1 + 0xd0) == 0)))) {
      Crt_chkstk_Probe();
      if (&stack0x00000000 != &DAT_00000020) {
        bVar7 = (byte)((uint)iVar5 >> 8);
        if (iVar5 < 0x8000) {
          unaff_EBX = (byte *)(local_14 + -2);
          *unaff_EBX = bVar7;
          iVar6 = 2;
          *(char *)(local_14 + -1) = (char)iVar5;
        }
        else {
          unaff_EBX = (byte *)(local_14 + -3);
          *unaff_EBX = (byte)((uint)iVar5 >> 0x10) | 0x80;
          *(byte *)(local_14 + -2) = bVar7;
          iVar6 = 3;
          *(char *)(local_14 + -1) = (char)iVar5;
        }
        local_14 = iVar6 + iVar5;
        local_10 = 0;
        local_c = iVar5;
      }
      iVar6 = (uint)CONCAT11(*unaff_EBX,unaff_EBX[1]) + iVar1;
      *unaff_EBX = (byte)((uint)iVar6 >> 8);
      unaff_EBX[1] = (byte)iVar6;
      local_8 = Ordinal_19(*(undefined4 *)(param_1 + 4),unaff_EBX,local_14,0);
      if (local_8 == local_14) {
        param_4 = 0;
      }
      else {
        piVar3 = (int *)WDataStore_AllocAndCopyFields(&stack0xffffffe0,iVar5);
        if (local_8 < 1) {
          iVar5 = Ordinal_111();
          if (iVar5 != 0x2733) {
            TheOneByteWake_SetField10(7);
            param_4 = 2;
          }
        }
        else {
          piVar3[4] = piVar3[4] + local_8;
          param_4 = 1;
        }
        piVar8 = piVar3;
        if (piVar3 == (int *)0x0) {
          piVar8 = (int *)(param_1 + 0xcc);
        }
        if (*piVar8 != 0) {
          piVar4 = (int *)WowConnection_AbsRelLink(0xffffffff);
          *piVar4 = *piVar8;
          *(int *)(*piVar8 + 4) = piVar8[1];
          *piVar8 = 0;
          piVar8[1] = 0;
        }
        iVar5 = *(int *)(param_1 + 0xcc);
        *piVar8 = iVar5;
        piVar8[1] = *(int *)(iVar5 + 4);
        *(int **)(iVar5 + 4) = piVar3;
        *(int **)(param_1 + 0xcc) = piVar8;
        iVar5 = *(int *)(param_1 + 0xd4) + 1;
        *(int *)(param_1 + 0xd4) = iVar5;
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + piVar3[3];
        if (*(int *)(param_1 + 0xdc) <= iVar5) {
          TheOneByteWake_SetField10(7);
          param_4 = 2;
        }
        thunk_TheOneByteWake_Field10(param_1,*(undefined4 *)(param_1 + 0x10));
        if (param_4 == 2) goto LAB_005b5d05;
      }
    }
    else {
      piVar3 = (int *)WDataStore_AllocCopyWithLenPrefix(local_14,iVar5,0);
      puVar2 = (undefined1 *)piVar3[2];
      iVar5 = (uint)CONCAT11(*puVar2,puVar2[1]) + iVar1;
      *puVar2 = (char)((uint)iVar5 >> 8);
      *(char *)(piVar3[2] + 1) = (char)iVar5;
      if (*piVar3 != 0) {
        WowConnection_UnlinkRelNode();
      }
      iVar5 = *(int *)(param_1 + 0xcc);
      *piVar3 = iVar5;
      piVar3[1] = *(int *)(iVar5 + 4);
      *(int **)(iVar5 + 4) = piVar3;
      *(int **)(param_1 + 0xcc) = piVar3;
      *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + piVar3[3];
      thunk_TheOneByteWake_Field10(param_1,*(undefined4 *)(param_1 + 0x10));
      if (*(int *)(param_1 + 0xdc) <= *(int *)(param_1 + 0xd4)) {
        TheOneByteWake_SetField10(7);
        param_4 = 2;
        goto LAB_005b5d05;
      }
      param_4 = 1;
    }
    WowConnection_CipherPrefixThenSendOrQueue(local_10,iVar1,1);
  }
LAB_005b5d05:
  Import_LeaveCriticalSection_3();
  return param_4;
}

