        auto advance_min = [&]() {
            check[min_val - 1] = -1;
            while (min_val <= n && check[min_val - 1] == -1) ++min_val;
        };