
undefined4 __thiscall ActivePlayer_DwordE68_F9cIndexed(int param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if ((lVar2 == lVar1) &&
     (lVar1 = **(longlong **)(param_1 + 8), lVar2 = TheActivePlayerGetter(), lVar2 == lVar1)) {
    return *(undefined4 *)(*(int *)(param_1 + 0xe68) + 0xf9c + param_2 * 4);
  }
  return 0;
}

