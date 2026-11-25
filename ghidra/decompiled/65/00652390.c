
void __fastcall
EVENTREC_SelectSoonestNode(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0x7fffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  iVar1 = DAT_00866528;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  uVar6 = 0xffffffff;
  DVar2 = GetTickCount();
  if ((((uint)DAT_00c53fb8 & 1) != 0) || (puVar5 = DAT_00c53fb8, DAT_00c53fb8 == (undefined4 *)0x0))
  {
    puVar5 = (undefined4 *)0x0;
  }
  do {
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (undefined4 *)0x0)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
      return;
    }
    if (((puVar5[9] == 0) || (uVar3 = *(uint *)(*(int *)*puVar5 + 4), (uVar3 & 1) != 0)) ||
       (uVar3 == 0)) {
LAB_00652438:
      uVar3 = 0;
      if ((iVar1 == 0) || (puVar5[0xc] != 0)) {
LAB_00652488:
        *param_3 = puVar5;
        uVar6 = uVar3;
      }
      else {
        iVar4 = *(int *)(puVar5[3] + 0x130);
        uVar7 = 0;
        if ((iVar4 != 0) && (*(uint *)(iVar4 + 0x27c) < param_2)) {
          uVar7 = param_2 - *(uint *)(iVar4 + 0x27c);
        }
        if (iVar4 == param_1) {
          uVar3 = puVar5[5];
          if (uVar3 < uVar7) {
            uVar3 = uVar3 + 0x8000000;
          }
          else {
            uVar3 = uVar3 - uVar7;
          }
        }
        else {
          uVar3 = 0xfffffffe;
        }
        if (uVar3 <= uVar6) goto LAB_00652488;
      }
      iVar4 = puVar5[6] - DVar2;
      if ((puVar5[7] != 0) && (999 < iVar4)) {
        iVar4 = 1000;
      }
      if (iVar4 < *param_5) {
        *param_5 = iVar4;
        *param_4 = puVar5;
      }
    }
    else {
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      if (puVar5[9] != *(int *)(uVar3 + 0x24)) goto LAB_00652438;
    }
    puVar5 = (undefined4 *)puVar5[1];
  } while( true );
}

