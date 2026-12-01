#include "DxLib.h"

int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{

	ChangeWindowMode(TRUE); //ウィンドウモードに設定　TRUE:ウィンドウ　FALSE:フルスクリーン
	SetGraphMode(1280, 720, 32);//横幅1280　高さ720　色深度32　

	if (DxLib_Init() == -1)//DxLib_Init()　DXライブラリを使用する準備の関数
	{
		return -1;//初期化に失敗したら終了 -1はこの関数における失敗を表す戻り値
	}

	SetDrawScreen(DX_SCREEN_BACK);//裏画面を描画先に設定

	//ゲームループ
	while (ProcessMessage() == 0)
	{
		ClearDrawScreen();
		ScreenFlip();
	}

	//終了設定
	DxLib_End();
	return 0;
}
/*解説用
* int　　　整数を返す関数
* WINAPI　Windows呼び出し規約
* WinMain　関数名
* HINSTANCE　インスタンスの識別情報
* LPSTR　コマンドライン文字列
* return 0;　正常終了を返す
*/

