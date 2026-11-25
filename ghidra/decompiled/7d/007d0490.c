
int __fastcall FindName6_StoreField4_Plus7c(int param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  if (((param_1 != 0) && (param_2 != (byte *)0x0)) && (param_3 != (int *)0x0)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x60) + 0x20);
    if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x7c) != 0)) {
      piVar6 = piVar2 + 2;
      piVar2 = piVar6 + *piVar2 * 6;
      if (piVar6 < piVar2) {
        do {
          pbVar3 = (byte *)*piVar6;
          pbVar5 = param_2;
          do {
            bVar1 = *pbVar3;
            bVar7 = bVar1 < *pbVar5;
            if (bVar1 != *pbVar5) {
LAB_007d0514:
              iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
              goto LAB_007d0519;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar7 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_007d0514;
            pbVar3 = pbVar3 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
LAB_007d0519:
          if (iVar4 == 0) {
            *param_3 = piVar6[4];
            return piVar6[5] + *(int *)(param_1 + 0x7c);
          }
          piVar6 = piVar6 + 6;
          if (piVar2 <= piVar6) {
            *param_3 = 0;
            return 0;
          }
        } while( true );
      }
    }
    *param_3 = 0;
  }
  return 0;
}

