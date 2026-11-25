
void __fastcall Code_558bec83_2(int *param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  for (iVar2 = param_1[1]; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar4 = 0;
    if (0 < *param_1) {
      puVar3 = param_4;
      do {
        uVar1 = *(uint *)((param_2 - (int)param_4) + (int)puVar3);
        if ((uVar1 & 0xff000000) != 0) {
          *puVar3 = (uVar1 ^ *puVar3) & 0xffffff ^ *puVar3;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < *param_1);
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}

