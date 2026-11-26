#include <iostream>
#include <opencv2/opencv.hpp>

// 1 — красный, 2 — синий, 3 — зеленый
const int COLOR_VARIANT = 1;

int main()
{
    cv::VideoCapture cap(0);
    cv::Mat frame;
    bool flag = false;
    int t = 1;
    while (cap.read(frame)) {
        cv::flip(frame, frame, t);
        if (flag) {
            for (int y = 0; y < frame.rows; y++) {
                for (int x = 0; x < frame.cols; x++) {
                    cv::Vec3b& pixel = frame.at<cv::Vec3b>(y, x);
                    if (COLOR_VARIANT == 1) {
                        // Красный
                        pixel[2] = cv::saturate_cast<uchar>(
                            pixel[2] * 1.1
                        );
                    }
                    else if (COLOR_VARIANT == 2) {
                        // Синий
                        pixel[0] = cv::saturate_cast<uchar>(
                            pixel[0] * 1.1
                        );
                    }
                    else if (COLOR_VARIANT == 3) {
                        // Зеленый
                        pixel[1] = cv::saturate_cast<uchar>(
                            pixel[1] * 1.1
                        );
                    }
                }
            }
        }

        // Отображение результата
        cv::imshow("Video", frame);
        int key = cv::waitKey(1);
        if (key == 's') {
            flag = !flag;
        }
        if (key == 't') {
            t = -t;
        }
        if (key == 27) {
            break;
        }
    }

    cap.release();
    cv::destroyAllWindows();

    return 0;
}
