
void __thiscall Gdi_TextOutA_MapMode1(int param_1,int param_2,int param_3,LPCSTR param_4)

{
  char cVar1;
  int iMode;
  int mode;
  uint uVar2;
  LPCSTR pCVar3;
  
  iMode = SetMapMode(*(HDC *)(param_1 + 0x14),1);
  mode = SetBkMode(*(HDC *)(param_1 + 0x14),1);
  uVar2 = 0xffffffff;
  pCVar3 = param_4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pCVar3;
    pCVar3 = pCVar3 + 1;
  } while (cVar1 != '\0');
  TextOutA(*(HDC *)(param_1 + 0x14),param_2,param_3,param_4,~uVar2 - 1);
  SetMapMode(*(HDC *)(param_1 + 0x14),iMode);
  SetBkMode(*(HDC *)(param_1 + 0x14),mode);
  return;
}

