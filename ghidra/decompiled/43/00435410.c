
int __fastcall ScrollInfo_ApplyOpAndSetPos(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int nPos;
  tagSCROLLINFO local_24;
  int local_8;
  
  local_24.cbSize = 0x1c;
  local_24.fMask = 0x17;
  GetScrollInfo(param_1,param_2,&local_24);
  local_8 = local_24.nPos;
  nPos = local_24.nPos;
  switch(param_3) {
  case 0:
  case 1:
    nPos = local_24.nTrackPos;
    break;
  case 2:
    nPos = local_24.nPos + param_4;
    break;
  case 3:
    nPos = local_24.nPos - param_4;
    break;
  case 4:
    nPos = local_24.nPage + local_24.nPos;
    break;
  case 5:
    nPos = local_24.nPos - local_24.nPage;
    break;
  case 6:
    nPos = local_24.nMax;
    break;
  case 7:
    nPos = local_24.nMin;
  }
  iVar1 = (local_24.nMax - local_24.nPage) + 1;
  if (iVar1 < nPos) {
    nPos = iVar1;
  }
  if (nPos < local_24.nMin) {
    nPos = local_24.nMin;
  }
  if (nPos != local_24.nPos) {
    SetScrollPos(param_1,param_2,nPos,1);
  }
  return local_8 - nPos;
}

